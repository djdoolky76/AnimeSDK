#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Mono/Security/Cryptography/MD2_090BB325DFA6FB5A.h"

#define MONO_SECURITY_CRYPTOGRAPHY_MD2MANAGED_D0176CA55DFFDCA8_HASHCORE_OFFSET UNITYSDK_OFFSET(0x14133A10)
#define MONO_SECURITY_CRYPTOGRAPHY_MD2MANAGED_D0176CA55DFFDCA8_HASHFINAL_OFFSET UNITYSDK_OFFSET(0x14133DD0)
#define MONO_SECURITY_CRYPTOGRAPHY_MD2MANAGED_D0176CA55DFFDCA8_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x14133920)
#define MONO_SECURITY_CRYPTOGRAPHY_MD2MANAGED_D0176CA55DFFDCA8_MD2TRANSFORM_OFFSET UNITYSDK_OFFSET(0x14133AE0)
#define MONO_SECURITY_CRYPTOGRAPHY_MD2MANAGED_D0176CA55DFFDCA8_PADDING_OFFSET UNITYSDK_OFFSET(0x141338B0)
#define MONO_SECURITY_CRYPTOGRAPHY_MD2MANAGED_D0176CA55DFFDCA8__CCTOR_OFFSET UNITYSDK_OFFSET(0x14133980)
#define MONO_SECURITY_CRYPTOGRAPHY_MD2MANAGED_D0176CA55DFFDCA8__CTOR_OFFSET UNITYSDK_OFFSET(0x14117680)

namespace Mono::Security::Cryptography
{
	inline static constexpr unsigned int MD2Managed_D0176CA55DFFDCA8_TypeDefinitionIndex = 58962;

	class MD2Managed_D0176CA55DFFDCA8 : public ::Mono::Security::Cryptography::MD2_090BB325DFA6FB5A
	{
	public:
		static ::Il2CppArray<::System::Byte>** StaticGet_PI_SUBST()
		{
			return (::Il2CppArray<::System::Byte>**)Il2CppClass::FromTypeDefinitionIndex(MD2Managed_D0176CA55DFFDCA8_TypeDefinitionIndex)->GetStaticField(0x24970, 2);
		}
		::Il2CppArray<::System::Byte>* checksum; // 0x28
		::Il2CppArray<::System::Byte>* state; // 0x30
		::Il2CppArray<::System::Byte>* buffer; // 0x38
		::Il2CppArray<::System::Byte>* x; // 0x40
		::System::Int32 count; // 0x48

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MONO_SECURITY_CRYPTOGRAPHY_MD2MANAGED_D0176CA55DFFDCA8__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_SECURITY_CRYPTOGRAPHY_MD2MANAGED_D0176CA55DFFDCA8__CTOR_OFFSET))(this);
		}

		::Il2CppArray<::System::Byte>* Padding(::System::Int32 B13C6571BAB5E7E0)
		{
			return ((::Il2CppArray<::System::Byte>*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MONO_SECURITY_CRYPTOGRAPHY_MD2MANAGED_D0176CA55DFFDCA8_PADDING_OFFSET))(this, B13C6571BAB5E7E0);
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_SECURITY_CRYPTOGRAPHY_MD2MANAGED_D0176CA55DFFDCA8_INITIALIZE_OFFSET))(this);
		}

		::System::Void HashCore(::Il2CppArray<::System::Byte>* E59ACB20668AB767, ::System::Int32 E31C8D347BB6D1F9, ::System::Int32 B157AAF9456BB4B9)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MONO_SECURITY_CRYPTOGRAPHY_MD2MANAGED_D0176CA55DFFDCA8_HASHCORE_OFFSET))(this, E59ACB20668AB767, E31C8D347BB6D1F9, B157AAF9456BB4B9);
		}

		::System::Void MD2Transform(::Il2CppArray<::System::Byte>* E4A1E691C4AF0F81, ::Il2CppArray<::System::Byte>* E03E8B333078EFF2, ::Il2CppArray<::System::Byte>* F4CE6AF6A840A203, ::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::Il2CppArray<::System::Byte>*, ::Il2CppArray<::System::Byte>*, ::System::Int32))((::PBYTE)hIl2Cpp + MONO_SECURITY_CRYPTOGRAPHY_MD2MANAGED_D0176CA55DFFDCA8_MD2TRANSFORM_OFFSET))(this, E4A1E691C4AF0F81, E03E8B333078EFF2, F4CE6AF6A840A203, A49D34EC4D431153);
		}

		::Il2CppArray<::System::Byte>* HashFinal()
		{
			return ((::Il2CppArray<::System::Byte>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_SECURITY_CRYPTOGRAPHY_MD2MANAGED_D0176CA55DFFDCA8_HASHFINAL_OFFSET))(this);
		}
	};
}
