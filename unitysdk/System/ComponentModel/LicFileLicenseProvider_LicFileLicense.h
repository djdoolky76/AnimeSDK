#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ComponentModel/License.h"

namespace System { class String; }
namespace System::ComponentModel { class LicFileLicenseProvider; }

#define SYSTEM_COMPONENTMODEL_LICFILELICENSEPROVIDER_LICFILELICENSE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14ACB310)
#define SYSTEM_COMPONENTMODEL_LICFILELICENSEPROVIDER_LICFILELICENSE_GET_LICENSEKEY_OFFSET UNITYSDK_OFFSET(0x14ACB300)
#define SYSTEM_COMPONENTMODEL_LICFILELICENSEPROVIDER_LICFILELICENSE__CTOR_OFFSET UNITYSDK_OFFSET(0x14ACB2F0)

namespace System::ComponentModel
{
	inline static constexpr unsigned int LicFileLicenseProvider_LicFileLicense_TypeDefinitionIndex = 50482;

	class LicFileLicenseProvider_LicFileLicense : public ::System::ComponentModel::License
	{
	public:
		::System::ComponentModel::LicFileLicenseProvider* _owner; // 0x10
		::System::String* _LicenseKey_k__BackingField; // 0x18

		::System::Void _ctor(::System::ComponentModel::LicFileLicenseProvider* B57A48BA7F25F541, ::System::String* A4976DFCF4542F84)
		{
			return ((::System::Void(*)(::PVOID, ::System::ComponentModel::LicFileLicenseProvider*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_LICFILELICENSEPROVIDER_LICFILELICENSE__CTOR_OFFSET))(this, B57A48BA7F25F541, A4976DFCF4542F84);
		}

		::System::String* get_LicenseKey()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_LICFILELICENSEPROVIDER_LICFILELICENSE_GET_LICENSEKEY_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_LICFILELICENSEPROVIDER_LICFILELICENSE_DISPOSE_OFFSET))(this);
		}
	};
}
