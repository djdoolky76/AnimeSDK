#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Func_1; }
namespace System::Threading { class SemaphoreSlim; }

#define SYSTEM_SECURITY_CRYPTOGRAPHY_CRYPTOSTREAM___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x141877F0)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_CRYPTOSTREAM___C__CTOR_OFFSET UNITYSDK_OFFSET(0x14187830)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_CRYPTOSTREAM___C__GET_ASYNCACTIVESEMAPHORE_B__54_0_OFFSET UNITYSDK_OFFSET(0x14187840)

namespace System::Security::Cryptography
{
	inline static constexpr unsigned int CryptoStream___c_TypeDefinitionIndex = 41914;

	class CryptoStream___c : public ::System::Object
	{
	public:
		static ::System::Func_1<::System::Threading::SemaphoreSlim*>** StaticGet___9__54_0()
		{
			return (::System::Func_1<::System::Threading::SemaphoreSlim*>**)Il2CppClass::FromTypeDefinitionIndex(CryptoStream___c_TypeDefinitionIndex)->GetStaticField(0x2C2B0, 2);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(CryptoStream___c_TypeDefinitionIndex)->GetStaticField(0x2C2B8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_SECURITY_CRYPTOGRAPHY_CRYPTOSTREAM___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_SECURITY_CRYPTOGRAPHY_CRYPTOSTREAM___C__CTOR_OFFSET))(this);
		}

		::System::Threading::SemaphoreSlim* _get_AsyncActiveSemaphore_b__54_0()
		{
			return ((::System::Threading::SemaphoreSlim*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_SECURITY_CRYPTOGRAPHY_CRYPTOSTREAM___C__GET_ASYNCACTIVESEMAPHORE_B__54_0_OFFSET))(this);
		}
	};
}
