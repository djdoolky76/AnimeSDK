#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Mono/Btls/MonoBtlsX509StoreType.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define MONO_BTLS_MONOBTLSX509STOREMANAGER_DOINITIALIZE_OFFSET UNITYSDK_OFFSET(0x14AECB30)
#define MONO_BTLS_MONOBTLSX509STOREMANAGER_GETSTOREPATH_OFFSET UNITYSDK_OFFSET(0x14AEBE30)
#define MONO_BTLS_MONOBTLSX509STOREMANAGER_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x14AEC980)

namespace Mono::Btls
{
	inline static constexpr unsigned int MonoBtlsX509StoreManager_TypeDefinitionIndex = 50567;

	class MonoBtlsX509StoreManager : public ::System::Object
	{
	public:
		static ::System::String** StaticGet_userTrustedRootPath()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(MonoBtlsX509StoreManager_TypeDefinitionIndex)->GetStaticField(0x276A0, 2);
		}
		static ::System::String** StaticGet_machineIntermediateCAPath()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(MonoBtlsX509StoreManager_TypeDefinitionIndex)->GetStaticField(0x276A8, 2);
		}
		static ::System::String** StaticGet_userIntermediateCAPath()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(MonoBtlsX509StoreManager_TypeDefinitionIndex)->GetStaticField(0x276B0, 2);
		}
		static ::System::String** StaticGet_machineUntrustedPath()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(MonoBtlsX509StoreManager_TypeDefinitionIndex)->GetStaticField(0x276B8, 2);
		}
		static ::System::String** StaticGet_machineTrustedRootPath()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(MonoBtlsX509StoreManager_TypeDefinitionIndex)->GetStaticField(0x276C0, 2);
		}
		static ::System::String** StaticGet_userUntrustedPath()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(MonoBtlsX509StoreManager_TypeDefinitionIndex)->GetStaticField(0x276C8, 2);
		}
		static ::System::Boolean* StaticGet_initialized()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(MonoBtlsX509StoreManager_TypeDefinitionIndex)->GetStaticField(0xA78C, 1);
		}

		static ::System::Void Initialize()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSX509STOREMANAGER_INITIALIZE_OFFSET))();
		}

		static ::System::Void DoInitialize()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSX509STOREMANAGER_DOINITIALIZE_OFFSET))();
		}

		static ::System::String* GetStorePath(::Mono::Btls::MonoBtlsX509StoreType F001312809ED3B48)
		{
			return ((::System::String*(*)(::Mono::Btls::MonoBtlsX509StoreType))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSX509STOREMANAGER_GETSTOREPATH_OFFSET))(F001312809ED3B48);
		}
	};
}
