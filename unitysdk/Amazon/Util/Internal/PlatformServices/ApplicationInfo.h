#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define AMAZON_UTIL_INTERNAL_PLATFORMSERVICES_APPLICATIONINFO_GET_APPTITLE_OFFSET UNITYSDK_OFFSET(0xD64EF90)
#define AMAZON_UTIL_INTERNAL_PLATFORMSERVICES_APPLICATIONINFO_GET_APPVERSIONCODE_OFFSET UNITYSDK_OFFSET(0xD64EEC0)
#define AMAZON_UTIL_INTERNAL_PLATFORMSERVICES_APPLICATIONINFO_GET_APPVERSIONNAME_OFFSET UNITYSDK_OFFSET(0xD64EFF0)
#define AMAZON_UTIL_INTERNAL_PLATFORMSERVICES_APPLICATIONINFO_GET_PACKAGENAME_OFFSET UNITYSDK_OFFSET(0xD64EF30)
#define AMAZON_UTIL_INTERNAL_PLATFORMSERVICES_APPLICATIONINFO__CTOR_OFFSET UNITYSDK_OFFSET(0xD64EF20)

namespace Amazon::Util::Internal::PlatformServices
{
	inline static constexpr unsigned int ApplicationInfo_TypeDefinitionIndex = 41545;

	class ApplicationInfo : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_PLATFORMSERVICES_APPLICATIONINFO__CTOR_OFFSET))(this);
		}

		::System::String* get_AppVersionCode()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_PLATFORMSERVICES_APPLICATIONINFO_GET_APPVERSIONCODE_OFFSET))(this);
		}

		::System::String* get_PackageName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_PLATFORMSERVICES_APPLICATIONINFO_GET_PACKAGENAME_OFFSET))(this);
		}

		::System::String* get_AppTitle()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_PLATFORMSERVICES_APPLICATIONINFO_GET_APPTITLE_OFFSET))(this);
		}

		::System::String* get_AppVersionName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_PLATFORMSERVICES_APPLICATIONINFO_GET_APPVERSIONNAME_OFFSET))(this);
		}
	};
}
