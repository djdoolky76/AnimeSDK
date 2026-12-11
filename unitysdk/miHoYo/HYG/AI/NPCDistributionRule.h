#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/miHoYo/HYG/GameSceneAccessor.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class Consideration; }
namespace miHoYo::HYG::AI { class SelectSceneInfo; }
namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_AI_NPCDISTRIBUTIONRULE_BUILDCONFIGVARS_OFFSET UNITYSDK_OFFSET(0xCCE7A80)
#define MIHOYO_HYG_AI_NPCDISTRIBUTIONRULE_GET_CONFIGVARCONTEXT_OFFSET UNITYSDK_OFFSET(0xCCE7890)
#define MIHOYO_HYG_AI_NPCDISTRIBUTIONRULE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCCE78A0)
#define MIHOYO_HYG_AI_NPCDISTRIBUTIONRULE_REFRESHCONFIGVARS_OFFSET UNITYSDK_OFFSET(0xCCE7B40)
#define MIHOYO_HYG_AI_NPCDISTRIBUTIONRULE__CTOR_OFFSET UNITYSDK_OFFSET(0xCCE79F0)

namespace miHoYo::HYG::AI
{
	inline static constexpr unsigned int NPCDistributionRule_TypeDefinitionIndex = 16030;

	class NPCDistributionRule : public ::System::Object
	{
	public:
		::miHoYo::HYG::AI::SelectSceneInfo* sceneRule; // 0x10
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Boolean>* condition; // 0x18
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Int32>* value; // 0x20
		::miHoYo::HYG::DataSharing::ConfigVarContext* _configVarContext; // 0x28
		::System::Collections::Generic::List_1<::miHoYo::HYG::Consideration*>* considerations; // 0x30
		::System::Boolean isNumer; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCDISTRIBUTIONRULE__CTOR_OFFSET))(this);
		}

		::miHoYo::HYG::DataSharing::ConfigVarContext* get_ConfigVarContext()
		{
			return ((::miHoYo::HYG::DataSharing::ConfigVarContext*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCDISTRIBUTIONRULE_GET_CONFIGVARCONTEXT_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCDISTRIBUTIONRULE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void BuildConfigVars()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCDISTRIBUTIONRULE_BUILDCONFIGVARS_OFFSET))(this);
		}

		::System::Void RefreshConfigVars(::miHoYo::HYG::GameSceneAccessor E15E6FFE3340D730)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameSceneAccessor))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCDISTRIBUTIONRULE_REFRESHCONFIGVARS_OFFSET))(this, E15E6FFE3340D730);
		}
	};
}
