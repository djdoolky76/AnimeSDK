#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/LanguageType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MIHOYO_HYG_LOCALIZATION_MULTILANGDURATION_CALCULATEDURATION_OFFSET UNITYSDK_OFFSET(0x6AE0180)
#define MIHOYO_HYG_LOCALIZATION_MULTILANGDURATION_GETDURATION_OFFSET UNITYSDK_OFFSET(0x6ADBD40)
#define MIHOYO_HYG_LOCALIZATION_MULTILANGDURATION_GET_DURATIONS_OFFSET UNITYSDK_OFFSET(0x6AE0560)
#define MIHOYO_HYG_LOCALIZATION_MULTILANGDURATION_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x6AE03A0)
#define MIHOYO_HYG_LOCALIZATION_MULTILANGDURATION_SETDURATION_OFFSET UNITYSDK_OFFSET(0x6AE0270)
#define MIHOYO_HYG_LOCALIZATION_MULTILANGDURATION_SET_DURATIONS_OFFSET UNITYSDK_OFFSET(0x6AE04F0)
#define MIHOYO_HYG_LOCALIZATION_MULTILANGDURATION__CTOR_OFFSET UNITYSDK_OFFSET(0x6ADBCE0)

namespace miHoYo::HYG::Localization
{
	inline static constexpr unsigned int MultiLangDuration_TypeDefinitionIndex = 33339;

	class MultiLangDuration : public ::System::Object
	{
	public:
		// static const ::System::Single BaseDuration; // 0x0
		// static const ::System::Single CharPerSecCJK; // 0x0
		// static const ::System::Single CharPerSecDefault; // 0x0
		::System::Collections::Generic::Dictionary_2<::Proto::LanguageType, ::System::Single>* _durations; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_MULTILANGDURATION__CTOR_OFFSET))(this);
		}

		::System::Single CalculateDuration(::System::Int32 BCB2C2AC16096BA7, ::Proto::LanguageType A1391DCEBB595EA4)
		{
			return ((::System::Single(*)(::PVOID, ::System::Int32, ::Proto::LanguageType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_MULTILANGDURATION_CALCULATEDURATION_OFFSET))(this, BCB2C2AC16096BA7, A1391DCEBB595EA4);
		}

		::System::Void SetDuration(::Proto::LanguageType A1391DCEBB595EA4, ::System::Single AFD5C6E23FE127FA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LanguageType, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_MULTILANGDURATION_SETDURATION_OFFSET))(this, A1391DCEBB595EA4, AFD5C6E23FE127FA);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_MULTILANGDURATION_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void set_Durations(::System::Collections::Generic::Dictionary_2<::Proto::LanguageType, ::System::Single>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::Proto::LanguageType, ::System::Single>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_MULTILANGDURATION_SET_DURATIONS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Collections::Generic::Dictionary_2<::Proto::LanguageType, ::System::Single>* get_Durations()
		{
			return ((::System::Collections::Generic::Dictionary_2<::Proto::LanguageType, ::System::Single>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_MULTILANGDURATION_GET_DURATIONS_OFFSET))(this);
		}

		::System::Single GetDuration(::System::String* E195662459BB85EA, ::Proto::LanguageType A1391DCEBB595EA4)
		{
			return ((::System::Single(*)(::PVOID, ::System::String*, ::Proto::LanguageType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_MULTILANGDURATION_GETDURATION_OFFSET))(this, E195662459BB85EA, A1391DCEBB595EA4);
		}
	};
}
