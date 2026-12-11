#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ComponentModel/LicenseUsageMode.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { class Type; }
namespace System::Collections { class Hashtable; }
namespace System::ComponentModel { class License; }
namespace System::ComponentModel { class LicenseContext; }
namespace System::ComponentModel { class LicenseProvider; }

#define SYSTEM_COMPONENTMODEL_LICENSEMANAGER_CACHEPROVIDER_OFFSET UNITYSDK_OFFSET(0x14A69CC0)
#define SYSTEM_COMPONENTMODEL_LICENSEMANAGER_CREATEWITHCONTEXT_1_OFFSET UNITYSDK_OFFSET(0x14A69350)
#define SYSTEM_COMPONENTMODEL_LICENSEMANAGER_CREATEWITHCONTEXT_OFFSET UNITYSDK_OFFSET(0x14A692E0)
#define SYSTEM_COMPONENTMODEL_LICENSEMANAGER_GETCACHEDNOLICENSEPROVIDER_OFFSET UNITYSDK_OFFSET(0x14A68AE0)
#define SYSTEM_COMPONENTMODEL_LICENSEMANAGER_GETCACHEDPROVIDERINSTANCE_OFFSET UNITYSDK_OFFSET(0x14A68D30)
#define SYSTEM_COMPONENTMODEL_LICENSEMANAGER_GETCACHEDPROVIDER_OFFSET UNITYSDK_OFFSET(0x14A69C30)
#define SYSTEM_COMPONENTMODEL_LICENSEMANAGER_GET_CURRENTCONTEXT_OFFSET UNITYSDK_OFFSET(0x14A68B80)
#define SYSTEM_COMPONENTMODEL_LICENSEMANAGER_GET_USAGEMODE_OFFSET UNITYSDK_OFFSET(0x14A69F00)
#define SYSTEM_COMPONENTMODEL_LICENSEMANAGER_ISLICENSED_OFFSET UNITYSDK_OFFSET(0x14A69200)
#define SYSTEM_COMPONENTMODEL_LICENSEMANAGER_ISVALID_1_OFFSET UNITYSDK_OFFSET(0x14A6A2E0)
#define SYSTEM_COMPONENTMODEL_LICENSEMANAGER_ISVALID_OFFSET UNITYSDK_OFFSET(0x14A69680)
#define SYSTEM_COMPONENTMODEL_LICENSEMANAGER_LOCKCONTEXT_OFFSET UNITYSDK_OFFSET(0x14A6A140)
#define SYSTEM_COMPONENTMODEL_LICENSEMANAGER_SET_CURRENTCONTEXT_OFFSET UNITYSDK_OFFSET(0x14A69F90)
#define SYSTEM_COMPONENTMODEL_LICENSEMANAGER_UNLOCKCONTEXT_OFFSET UNITYSDK_OFFSET(0x14A68F20)
#define SYSTEM_COMPONENTMODEL_LICENSEMANAGER_VALIDATEINTERNALRECURSIVE_OFFSET UNITYSDK_OFFSET(0x14A69760)
#define SYSTEM_COMPONENTMODEL_LICENSEMANAGER_VALIDATEINTERNAL_OFFSET UNITYSDK_OFFSET(0x14A68EA0)
#define SYSTEM_COMPONENTMODEL_LICENSEMANAGER_VALIDATE_1_OFFSET UNITYSDK_OFFSET(0x14A690D0)
#define SYSTEM_COMPONENTMODEL_LICENSEMANAGER_VALIDATE_OFFSET UNITYSDK_OFFSET(0x14A68DC0)
#define SYSTEM_COMPONENTMODEL_LICENSEMANAGER__CCTOR_OFFSET UNITYSDK_OFFSET(0x14A69ED0)
#define SYSTEM_COMPONENTMODEL_LICENSEMANAGER__CTOR_OFFSET UNITYSDK_OFFSET(0x14A691F0)

namespace System::ComponentModel
{
	inline static constexpr unsigned int LicenseManager_TypeDefinitionIndex = 50181;

	class LicenseManager : public ::System::Object
	{
	public:
		static ::System::Collections::Hashtable** StaticGet_s_providers()
		{
			return (::System::Collections::Hashtable**)Il2CppClass::FromTypeDefinitionIndex(LicenseManager_TypeDefinitionIndex)->GetStaticField(0x27420, 2);
		}
		static ::System::Object** StaticGet_s_contextLockHolder()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(LicenseManager_TypeDefinitionIndex)->GetStaticField(0x27428, 2);
		}
		static ::System::Object** StaticGet_s_selfLock()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(LicenseManager_TypeDefinitionIndex)->GetStaticField(0x27430, 2);
		}
		static ::System::ComponentModel::LicenseContext** StaticGet_s_context()
		{
			return (::System::ComponentModel::LicenseContext**)Il2CppClass::FromTypeDefinitionIndex(LicenseManager_TypeDefinitionIndex)->GetStaticField(0x27438, 2);
		}
		static ::System::Collections::Hashtable** StaticGet_s_providerInstances()
		{
			return (::System::Collections::Hashtable**)Il2CppClass::FromTypeDefinitionIndex(LicenseManager_TypeDefinitionIndex)->GetStaticField(0x27440, 2);
		}
		static ::System::Object** StaticGet_s_internalSyncObject()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(LicenseManager_TypeDefinitionIndex)->GetStaticField(0x27448, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_LICENSEMANAGER__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_LICENSEMANAGER__CCTOR_OFFSET))();
		}

		static ::System::Boolean GetCachedNoLicenseProvider(::System::Type* F001312809ED3B48)
		{
			return ((::System::Boolean(*)(::System::Type*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_LICENSEMANAGER_GETCACHEDNOLICENSEPROVIDER_OFFSET))(F001312809ED3B48);
		}

		static ::System::ComponentModel::LicenseContext* get_CurrentContext()
		{
			return ((::System::ComponentModel::LicenseContext*(*)())((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_LICENSEMANAGER_GET_CURRENTCONTEXT_OFFSET))();
		}

		static ::System::ComponentModel::LicenseProvider* GetCachedProviderInstance(::System::Type* B273A1DBBD656C18)
		{
			return ((::System::ComponentModel::LicenseProvider*(*)(::System::Type*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_LICENSEMANAGER_GETCACHEDPROVIDERINSTANCE_OFFSET))(B273A1DBBD656C18);
		}

		static ::System::ComponentModel::License* Validate(::System::Type* F001312809ED3B48, ::System::Object* F8485DE5DDA91C0A)
		{
			return ((::System::ComponentModel::License*(*)(::System::Type*, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_LICENSEMANAGER_VALIDATE_OFFSET))(F001312809ED3B48, F8485DE5DDA91C0A);
		}

		static ::System::Void UnlockContext(::System::Object* E424D3265238C436)
		{
			return ((::System::Void(*)(::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_LICENSEMANAGER_UNLOCKCONTEXT_OFFSET))(E424D3265238C436);
		}

		static ::System::Void Validate_1(::System::Type* F001312809ED3B48)
		{
			return ((::System::Void(*)(::System::Type*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_LICENSEMANAGER_VALIDATE_1_OFFSET))(F001312809ED3B48);
		}

		static ::System::Boolean IsLicensed(::System::Type* F001312809ED3B48)
		{
			return ((::System::Boolean(*)(::System::Type*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_LICENSEMANAGER_ISLICENSED_OFFSET))(F001312809ED3B48);
		}

		static ::System::Object* CreateWithContext(::System::Type* F001312809ED3B48, ::System::ComponentModel::LicenseContext* E5BE35BBB031A5DC)
		{
			return ((::System::Object*(*)(::System::Type*, ::System::ComponentModel::LicenseContext*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_LICENSEMANAGER_CREATEWITHCONTEXT_OFFSET))(F001312809ED3B48, E5BE35BBB031A5DC);
		}

		static ::System::Boolean IsValid(::System::Type* F001312809ED3B48)
		{
			return ((::System::Boolean(*)(::System::Type*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_LICENSEMANAGER_ISVALID_OFFSET))(F001312809ED3B48);
		}

		static ::System::Boolean ValidateInternalRecursive(::System::ComponentModel::LicenseContext* EFF8DE3240CAF48C, ::System::Type* F001312809ED3B48, ::System::Object* F8485DE5DDA91C0A, ::System::Boolean FC40151C8870B1A9, ::System::ComponentModel::License*& BCC51492377E8912, ::System::String*& EAA5BC6507616F8F)
		{
			return ((::System::Boolean(*)(::System::ComponentModel::LicenseContext*, ::System::Type*, ::System::Object*, ::System::Boolean, ::System::ComponentModel::License*&, ::System::String*&))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_LICENSEMANAGER_VALIDATEINTERNALRECURSIVE_OFFSET))(EFF8DE3240CAF48C, F001312809ED3B48, F8485DE5DDA91C0A, FC40151C8870B1A9, BCC51492377E8912, EAA5BC6507616F8F);
		}

		static ::System::ComponentModel::LicenseUsageMode get_UsageMode()
		{
			return ((::System::ComponentModel::LicenseUsageMode(*)())((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_LICENSEMANAGER_GET_USAGEMODE_OFFSET))();
		}

		static ::System::Void set_CurrentContext(::System::ComponentModel::LicenseContext* E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::ComponentModel::LicenseContext*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_LICENSEMANAGER_SET_CURRENTCONTEXT_OFFSET))(E195662459BB85EA);
		}

		static ::System::Boolean ValidateInternal(::System::Type* F001312809ED3B48, ::System::Object* F8485DE5DDA91C0A, ::System::Boolean FC40151C8870B1A9, ::System::ComponentModel::License*& BCC51492377E8912)
		{
			return ((::System::Boolean(*)(::System::Type*, ::System::Object*, ::System::Boolean, ::System::ComponentModel::License*&))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_LICENSEMANAGER_VALIDATEINTERNAL_OFFSET))(F001312809ED3B48, F8485DE5DDA91C0A, FC40151C8870B1A9, BCC51492377E8912);
		}

		static ::System::Void LockContext(::System::Object* E424D3265238C436)
		{
			return ((::System::Void(*)(::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_LICENSEMANAGER_LOCKCONTEXT_OFFSET))(E424D3265238C436);
		}

		static ::System::Boolean IsValid_1(::System::Type* F001312809ED3B48, ::System::Object* F8485DE5DDA91C0A, ::System::ComponentModel::License*& BCC51492377E8912)
		{
			return ((::System::Boolean(*)(::System::Type*, ::System::Object*, ::System::ComponentModel::License*&))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_LICENSEMANAGER_ISVALID_1_OFFSET))(F001312809ED3B48, F8485DE5DDA91C0A, BCC51492377E8912);
		}

		static ::System::Object* CreateWithContext_1(::System::Type* F001312809ED3B48, ::System::ComponentModel::LicenseContext* E5BE35BBB031A5DC, ::Il2CppArray<::System::Object*>* B16B01AD73B7A9C7)
		{
			return ((::System::Object*(*)(::System::Type*, ::System::ComponentModel::LicenseContext*, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_LICENSEMANAGER_CREATEWITHCONTEXT_1_OFFSET))(F001312809ED3B48, E5BE35BBB031A5DC, B16B01AD73B7A9C7);
		}

		static ::System::ComponentModel::LicenseProvider* GetCachedProvider(::System::Type* F001312809ED3B48)
		{
			return ((::System::ComponentModel::LicenseProvider*(*)(::System::Type*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_LICENSEMANAGER_GETCACHEDPROVIDER_OFFSET))(F001312809ED3B48);
		}

		static ::System::Void CacheProvider(::System::Type* F001312809ED3B48, ::System::ComponentModel::LicenseProvider* B6C1F58957DAAAF5)
		{
			return ((::System::Void(*)(::System::Type*, ::System::ComponentModel::LicenseProvider*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_LICENSEMANAGER_CACHEPROVIDER_OFFSET))(F001312809ED3B48, B6C1F58957DAAAF5);
		}
	};
}
