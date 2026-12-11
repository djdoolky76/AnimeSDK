#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ComponentModel/LicenseProvider.h"

namespace System { class Object; }
namespace System { class String; }
namespace System { class Type; }
namespace System::ComponentModel { class License; }
namespace System::ComponentModel { class LicenseContext; }

#define SYSTEM_COMPONENTMODEL_LICFILELICENSEPROVIDER_GETKEY_OFFSET UNITYSDK_OFFSET(0x14ACAE80)
#define SYSTEM_COMPONENTMODEL_LICFILELICENSEPROVIDER_GETLICENSE_OFFSET UNITYSDK_OFFSET(0x14ACAF10)
#define SYSTEM_COMPONENTMODEL_LICFILELICENSEPROVIDER_ISKEYVALID_OFFSET UNITYSDK_OFFSET(0x14ACADF0)
#define SYSTEM_COMPONENTMODEL_LICFILELICENSEPROVIDER__CTOR_OFFSET UNITYSDK_OFFSET(0x14ACAE70)

namespace System::ComponentModel
{
	inline static constexpr unsigned int LicFileLicenseProvider_TypeDefinitionIndex = 50483;

	class LicFileLicenseProvider : public ::System::ComponentModel::LicenseProvider
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_LICFILELICENSEPROVIDER__CTOR_OFFSET))(this);
		}

		::System::Boolean IsKeyValid(::System::String* A4976DFCF4542F84, ::System::Type* F001312809ED3B48)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::Type*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_LICFILELICENSEPROVIDER_ISKEYVALID_OFFSET))(this, A4976DFCF4542F84, F001312809ED3B48);
		}

		::System::String* GetKey(::System::Type* F001312809ED3B48)
		{
			return ((::System::String*(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_LICFILELICENSEPROVIDER_GETKEY_OFFSET))(this, F001312809ED3B48);
		}

		::System::ComponentModel::License* GetLicense(::System::ComponentModel::LicenseContext* EFF8DE3240CAF48C, ::System::Type* F001312809ED3B48, ::System::Object* F8485DE5DDA91C0A, ::System::Boolean FC40151C8870B1A9)
		{
			return ((::System::ComponentModel::License*(*)(::PVOID, ::System::ComponentModel::LicenseContext*, ::System::Type*, ::System::Object*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_LICFILELICENSEPROVIDER_GETLICENSE_OFFSET))(this, EFF8DE3240CAF48C, F001312809ED3B48, F8485DE5DDA91C0A, FC40151C8870B1A9);
		}
	};
}
