#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/miHoYo/HYG/GameSceneAccessor.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Text { class StringBuilder; }
namespace miHoYo { template <typename T> class JsonPicker_1; }
namespace miHoYo::HYG { class Consideration; }
namespace miHoYo::HYG::AI { class DecisionResult; }
namespace miHoYo::HYG::AI { class UtilityAIConfig; }
namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_AI_SYSTEMDECISION_BUILDCONFIGVARS_OFFSET UNITYSDK_OFFSET(0xBB53180)
#define MIHOYO_HYG_AI_SYSTEMDECISION_CHECKSHOULDEXIT_OFFSET UNITYSDK_OFFSET(0xBB53890)
#define MIHOYO_HYG_AI_SYSTEMDECISION_CUSTOMADDFUNCTION_OFFSET UNITYSDK_OFFSET(0xBB52620)
#define MIHOYO_HYG_AI_SYSTEMDECISION_GETDEBUGINFO_OFFSET UNITYSDK_OFFSET(0xBB526C0)
#define MIHOYO_HYG_AI_SYSTEMDECISION_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBB52760)
#define MIHOYO_HYG_AI_SYSTEMDECISION_MAKEDECISION_OFFSET UNITYSDK_OFFSET(0xBB52900)
#define MIHOYO_HYG_AI_SYSTEMDECISION_REFRESHENTERCONFIGVARS_OFFSET UNITYSDK_OFFSET(0xBB53240)
#define MIHOYO_HYG_AI_SYSTEMDECISION_REFRESHEXITCONFIGVARS_OFFSET UNITYSDK_OFFSET(0xBB53630)
#define MIHOYO_HYG_AI_SYSTEMDECISION__CTOR_OFFSET UNITYSDK_OFFSET(0xBB533E0)

namespace miHoYo::HYG::AI
{
	inline static constexpr unsigned int SystemDecision_TypeDefinitionIndex = 10021;

	class SystemDecision : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Boolean>*>* enterPredicates; // 0x10
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Int32>* chooseNumVar; // 0x18
		::miHoYo::HYG::DataSharing::ConfigVarContext* _configVarContext; // 0x20
		::System::String* description; // 0x28
		::System::Collections::Generic::List_1<::miHoYo::JsonPicker_1<::miHoYo::HYG::AI::UtilityAIConfig*>*>* goalListFiles; // 0x30
		::System::Collections::Generic::List_1<::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Boolean>*>* exitPredicates; // 0x38
		::System::Collections::Generic::List_1<::miHoYo::HYG::Consideration*>* considerations; // 0x40
		::System::UInt64 memoryKey; // 0x48
		::System::Boolean enabled; // 0x50
		::System::Boolean exitWhenAuthorityChanged; // 0x51

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_SYSTEMDECISION__CTOR_OFFSET))(this);
		}

		::miHoYo::JsonPicker_1<::miHoYo::HYG::AI::UtilityAIConfig*>* CustomAddFunction()
		{
			return ((::miHoYo::JsonPicker_1<::miHoYo::HYG::AI::UtilityAIConfig*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_SYSTEMDECISION_CUSTOMADDFUNCTION_OFFSET))(this);
		}

		::System::Text::StringBuilder* GetDebugInfo()
		{
			return ((::System::Text::StringBuilder*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_SYSTEMDECISION_GETDEBUGINFO_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_SYSTEMDECISION_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Collections::Generic::List_1<::miHoYo::HYG::AI::DecisionResult*>* MakeDecision(::System::Collections::Generic::List_1<::System::UInt64>* A8D2447DB90C1414, ::miHoYo::HYG::GameSceneAccessor E15E6FFE3340D730)
		{
			return ((::System::Collections::Generic::List_1<::miHoYo::HYG::AI::DecisionResult*>*(*)(::PVOID, ::System::Collections::Generic::List_1<::System::UInt64>*, ::miHoYo::HYG::GameSceneAccessor))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_SYSTEMDECISION_MAKEDECISION_OFFSET))(this, A8D2447DB90C1414, E15E6FFE3340D730);
		}

		::System::Void RefreshEnterConfigVars(::miHoYo::HYG::GameSceneAccessor E15E6FFE3340D730)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameSceneAccessor))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_SYSTEMDECISION_REFRESHENTERCONFIGVARS_OFFSET))(this, E15E6FFE3340D730);
		}

		::System::Void RefreshExitConfigVars(::System::UInt64 FACD45542242DFC4)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_SYSTEMDECISION_REFRESHEXITCONFIGVARS_OFFSET))(this, FACD45542242DFC4);
		}

		::System::Void BuildConfigVars()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_SYSTEMDECISION_BUILDCONFIGVARS_OFFSET))(this);
		}

		::System::Boolean CheckShouldExit(::System::UInt64 FACD45542242DFC4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_SYSTEMDECISION_CHECKSHOULDEXIT_OFFSET))(this, FACD45542242DFC4);
		}
	};
}
