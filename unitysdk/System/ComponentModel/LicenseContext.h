#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ComponentModel/LicenseUsageMode.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { class Type; }
namespace System::Reflection { class Assembly; }

#define SYSTEM_COMPONENTMODEL_LICENSECONTEXT_GETSAVEDLICENSEKEY_OFFSET UNITYSDK_OFFSET(0x14AEDE80)
#define SYSTEM_COMPONENTMODEL_LICENSECONTEXT_GETSERVICE_OFFSET UNITYSDK_OFFSET(0x14AEDE60)
#define SYSTEM_COMPONENTMODEL_LICENSECONTEXT_GET_USAGEMODE_OFFSET UNITYSDK_OFFSET(0x14AEDE50)
#define SYSTEM_COMPONENTMODEL_LICENSECONTEXT_SETSAVEDLICENSEKEY_OFFSET UNITYSDK_OFFSET(0x14AEDE70)
#define SYSTEM_COMPONENTMODEL_LICENSECONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x14AEDE40)

namespace System::ComponentModel
{
	inline static constexpr unsigned int LicenseContext_TypeDefinitionIndex = 50570;

	class LicenseContext : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_LICENSECONTEXT__CTOR_OFFSET))(this);
		}

		::System::ComponentModel::LicenseUsageMode get_UsageMode()
		{
			return ((::System::ComponentModel::LicenseUsageMode(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_LICENSECONTEXT_GET_USAGEMODE_OFFSET))(this);
		}

		::System::Object* GetService(::System::Type* F001312809ED3B48)
		{
			return ((::System::Object*(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_LICENSECONTEXT_GETSERVICE_OFFSET))(this, F001312809ED3B48);
		}

		::System::Void SetSavedLicenseKey(::System::Type* F001312809ED3B48, ::System::String* A4976DFCF4542F84)
		{
			return ((::System::Void(*)(::PVOID, ::System::Type*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_LICENSECONTEXT_SETSAVEDLICENSEKEY_OFFSET))(this, F001312809ED3B48, A4976DFCF4542F84);
		}

		::System::String* GetSavedLicenseKey(::System::Type* F001312809ED3B48, ::System::Reflection::Assembly* EC749BBE3D1F7024)
		{
			return ((::System::String*(*)(::PVOID, ::System::Type*, ::System::Reflection::Assembly*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_LICENSECONTEXT_GETSAVEDLICENSEKEY_OFFSET))(this, F001312809ED3B48, EC749BBE3D1F7024);
		}
	};
}
