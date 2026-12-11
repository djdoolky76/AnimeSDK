#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/ConditionType.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/miHoYo/HYG/GameSceneAccessor.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Text { class StringBuilder; }
namespace miHoYo::HYG { class Blackboard; }
namespace miHoYo::HYG::DataSharing { class BlackboardSelectKeyParameterSetting; }
namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_CONSIDERATION_BUILDCONFIGVAR_OFFSET UNITYSDK_OFFSET(0x9F2B850)
#define MIHOYO_HYG_CONSIDERATION_CALCULATERANKONLY_OFFSET UNITYSDK_OFFSET(0x9F2BD10)
#define MIHOYO_HYG_CONSIDERATION_CALCULATESCOREONLY_OFFSET UNITYSDK_OFFSET(0x9F2BF40)
#define MIHOYO_HYG_CONSIDERATION_CALCULATE_1_OFFSET UNITYSDK_OFFSET(0x9F2BBF0)
#define MIHOYO_HYG_CONSIDERATION_CALCULATE_OFFSET UNITYSDK_OFFSET(0x9F2B5F0)
#define MIHOYO_HYG_CONSIDERATION_GETDEBUGINFO_OFFSET UNITYSDK_OFFSET(0x9F2C170)
#define MIHOYO_HYG_CONSIDERATION_GETDEBUGSCORE_OFFSET UNITYSDK_OFFSET(0x9F2BA40)
#define MIHOYO_HYG_CONSIDERATION_GETINPUT_OFFSET UNITYSDK_OFFSET(0x9F2B210)
#define MIHOYO_HYG_CONSIDERATION_GET_ISVALID_OFFSET UNITYSDK_OFFSET(0x9F2BA30)
#define MIHOYO_HYG_CONSIDERATION_GET_RANK_OFFSET UNITYSDK_OFFSET(0x9F2BA20)
#define MIHOYO_HYG_CONSIDERATION_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x9F2C020)
#define MIHOYO_HYG_CONSIDERATION_INTERNALCALCULATE_OFFSET UNITYSDK_OFFSET(0x9F2BE80)
#define MIHOYO_HYG_CONSIDERATION_POPULATETEMPLATEPARABOARDIFNEEDED_OFFSET UNITYSDK_OFFSET(0x9F2B2B0)
#define MIHOYO_HYG_CONSIDERATION_POPULATETEMPLATEPARABOARD_OFFSET UNITYSDK_OFFSET(0x9F2B370)
#define MIHOYO_HYG_CONSIDERATION__CTOR_OFFSET UNITYSDK_OFFSET(0x9F2BF30)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int Consideration_TypeDefinitionIndex = 23417;

	class Consideration : public ::System::Object
	{
	public:
		::System::String* description; // 0x10
		::System::String* sourceTemplate; // 0x18
		::miHoYo::HYG::ConditionType condition; // 0x20
		::System::Byte _padding0[0x4];
		::Il2CppArray<::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Boolean>*>* conditions; // 0x28
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Single>* configVarInput; // 0x30
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Int32>* configVarRank; // 0x38
		::miHoYo::HYG::DataSharing::ConfigVarContext* _context; // 0x40
		::System::Collections::Generic::List_1<::miHoYo::HYG::DataSharing::BlackboardSelectKeyParameterSetting*>* templateParaKeys; // 0x48
		::miHoYo::HYG::Blackboard* templateParaBoard; // 0x50
		::System::Boolean _isValid; // 0x58
		::System::Byte _padding1[0x3];
		::System::Int32 _rank; // 0x5C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CONSIDERATION__CTOR_OFFSET))(this);
		}

		::System::Single GetInput(::System::UInt64 FACD45542242DFC4)
		{
			return ((::System::Single(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CONSIDERATION_GETINPUT_OFFSET))(this, FACD45542242DFC4);
		}

		::System::Void PopulateTemplateParaBoardIfNeeded()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CONSIDERATION_POPULATETEMPLATEPARABOARDIFNEEDED_OFFSET))(this);
		}

		::System::Single Calculate(::System::UInt64 BF1A4EF8BC5748BB, ::System::UInt32 B788E12567C9D8B4, ::miHoYo::HYG::GameSceneAccessor E15E6FFE3340D730)
		{
			return ((::System::Single(*)(::PVOID, ::System::UInt64, ::System::UInt32, ::miHoYo::HYG::GameSceneAccessor))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CONSIDERATION_CALCULATE_OFFSET))(this, BF1A4EF8BC5748BB, B788E12567C9D8B4, E15E6FFE3340D730);
		}

		::System::Void BuildConfigVar(::System::UInt64 BF1A4EF8BC5748BB, ::System::UInt32 B788E12567C9D8B4, ::miHoYo::HYG::GameSceneAccessor E15E6FFE3340D730)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::UInt32, ::miHoYo::HYG::GameSceneAccessor))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CONSIDERATION_BUILDCONFIGVAR_OFFSET))(this, BF1A4EF8BC5748BB, B788E12567C9D8B4, E15E6FFE3340D730);
		}

		::System::Int32 get_Rank()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CONSIDERATION_GET_RANK_OFFSET))(this);
		}

		::System::Boolean get_IsValid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CONSIDERATION_GET_ISVALID_OFFSET))(this);
		}

		::System::Single GetDebugScore(::System::UInt64 FACD45542242DFC4, ::miHoYo::HYG::ConditionType BDAB9DC59D9FAFF9)
		{
			return ((::System::Single(*)(::PVOID, ::System::UInt64, ::miHoYo::HYG::ConditionType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CONSIDERATION_GETDEBUGSCORE_OFFSET))(this, FACD45542242DFC4, BDAB9DC59D9FAFF9);
		}

		::System::Void CalculateRankOnly(::System::UInt64 BF1A4EF8BC5748BB, ::System::UInt32 B788E12567C9D8B4, ::miHoYo::HYG::GameSceneAccessor E15E6FFE3340D730)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::UInt32, ::miHoYo::HYG::GameSceneAccessor))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CONSIDERATION_CALCULATERANKONLY_OFFSET))(this, BF1A4EF8BC5748BB, B788E12567C9D8B4, E15E6FFE3340D730);
		}

		::System::Single InternalCalculate(::System::Single ED98CF975E7FF3B0)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CONSIDERATION_INTERNALCALCULATE_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void PopulateTemplateParaBoard()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CONSIDERATION_POPULATETEMPLATEPARABOARD_OFFSET))(this);
		}

		::System::Single Calculate_1(::System::UInt64 BF1A4EF8BC5748BB, ::miHoYo::HYG::ConditionType BDAB9DC59D9FAFF9)
		{
			return ((::System::Single(*)(::PVOID, ::System::UInt64, ::miHoYo::HYG::ConditionType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CONSIDERATION_CALCULATE_1_OFFSET))(this, BF1A4EF8BC5748BB, BDAB9DC59D9FAFF9);
		}

		::System::Single CalculateScoreOnly()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CONSIDERATION_CALCULATESCOREONLY_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CONSIDERATION_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void GetDebugInfo(::System::UInt64 FACD45542242DFC4, ::miHoYo::HYG::ConditionType BDAB9DC59D9FAFF9, ::System::Text::StringBuilder* F6B9AE4BB8478CD7)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64, ::miHoYo::HYG::ConditionType, ::System::Text::StringBuilder*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CONSIDERATION_GETDEBUGINFO_OFFSET))(this, FACD45542242DFC4, BDAB9DC59D9FAFF9, F6B9AE4BB8478CD7);
		}
	};
}
