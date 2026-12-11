#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Util/Internal/PlatformServices/ApplicationSettingsMode.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define AMAZON_UTIL_INTERNAL_PLATFORMSERVICES_APPLICATIONSETTINGS_GETVALUE_OFFSET UNITYSDK_OFFSET(0xD568CD0)
#define AMAZON_UTIL_INTERNAL_PLATFORMSERVICES_APPLICATIONSETTINGS_REMOVEVALUE_OFFSET UNITYSDK_OFFSET(0xD568C70)
#define AMAZON_UTIL_INTERNAL_PLATFORMSERVICES_APPLICATIONSETTINGS_SETVALUE_OFFSET UNITYSDK_OFFSET(0xD568C10)
#define AMAZON_UTIL_INTERNAL_PLATFORMSERVICES_APPLICATIONSETTINGS__CTOR_OFFSET UNITYSDK_OFFSET(0xD568C00)

namespace Amazon::Util::Internal::PlatformServices
{
	inline static constexpr unsigned int ApplicationSettings_TypeDefinitionIndex = 40867;

	class ApplicationSettings : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_PLATFORMSERVICES_APPLICATIONSETTINGS__CTOR_OFFSET))(this);
		}

		::System::Void SetValue(::System::String* A4976DFCF4542F84, ::System::String* E195662459BB85EA, ::Amazon::Util::Internal::PlatformServices::ApplicationSettingsMode AD0883B4E44D676B)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::Amazon::Util::Internal::PlatformServices::ApplicationSettingsMode))((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_PLATFORMSERVICES_APPLICATIONSETTINGS_SETVALUE_OFFSET))(this, A4976DFCF4542F84, E195662459BB85EA, AD0883B4E44D676B);
		}

		::System::Void RemoveValue(::System::String* A4976DFCF4542F84, ::Amazon::Util::Internal::PlatformServices::ApplicationSettingsMode AD0883B4E44D676B)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::Amazon::Util::Internal::PlatformServices::ApplicationSettingsMode))((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_PLATFORMSERVICES_APPLICATIONSETTINGS_REMOVEVALUE_OFFSET))(this, A4976DFCF4542F84, AD0883B4E44D676B);
		}

		::System::String* GetValue(::System::String* A4976DFCF4542F84, ::Amazon::Util::Internal::PlatformServices::ApplicationSettingsMode AD0883B4E44D676B)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*, ::Amazon::Util::Internal::PlatformServices::ApplicationSettingsMode))((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_PLATFORMSERVICES_APPLICATIONSETTINGS_GETVALUE_OFFSET))(this, A4976DFCF4542F84, AD0883B4E44D676B);
		}
	};
}
