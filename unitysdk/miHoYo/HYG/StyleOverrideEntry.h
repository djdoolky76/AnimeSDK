#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/LanguageType.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class StyleLanguageOverride; }

#define MIHOYO_HYG_STYLEOVERRIDEENTRY_GETOVERRIDELANGUAGECOUNT_OFFSET UNITYSDK_OFFSET(0xAFA2840)
#define MIHOYO_HYG_STYLEOVERRIDEENTRY_GETOVERRIDE_OFFSET UNITYSDK_OFFSET(0xAFA2700)
#define MIHOYO_HYG_STYLEOVERRIDEENTRY_HASANYOVERRIDE_OFFSET UNITYSDK_OFFSET(0xAFA25D0)
#define MIHOYO_HYG_STYLEOVERRIDEENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0xAFA2540)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int StyleOverrideEntry_TypeDefinitionIndex = 5704;

	class StyleOverrideEntry : public ::System::Object
	{
	public:
		::System::String* styleName; // 0x10
		::System::Int32 styleHashCode; // 0x18
		::System::Byte _padding0[0x4];
		::System::Collections::Generic::List_1<::miHoYo::HYG::StyleLanguageOverride*>* overrides; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STYLEOVERRIDEENTRY__CTOR_OFFSET))(this);
		}

		::System::Boolean HasAnyOverride()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STYLEOVERRIDEENTRY_HASANYOVERRIDE_OFFSET))(this);
		}

		::miHoYo::HYG::StyleLanguageOverride* GetOverride(::Proto::LanguageType A394ECCAC3542277)
		{
			return ((::miHoYo::HYG::StyleLanguageOverride*(*)(::PVOID, ::Proto::LanguageType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STYLEOVERRIDEENTRY_GETOVERRIDE_OFFSET))(this, A394ECCAC3542277);
		}

		::System::Int32 GetOverrideLanguageCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STYLEOVERRIDEENTRY_GETOVERRIDELANGUAGECOUNT_OFFSET))(this);
		}
	};
}
