#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Security/Cryptography/RSASignaturePaddingMode.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define SYSTEM_SECURITY_CRYPTOGRAPHY_RSASIGNATUREPADDING_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x1426AA60)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_RSASIGNATUREPADDING_EQUALS_OFFSET UNITYSDK_OFFSET(0x1426AB20)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_RSASIGNATUREPADDING_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x1426AB10)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_RSASIGNATUREPADDING_GET_PKCS1_OFFSET UNITYSDK_OFFSET(0x1426AB90)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_RSASIGNATUREPADDING_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x1426AA00)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_RSASIGNATUREPADDING_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x1426ABC0)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_RSASIGNATUREPADDING_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1426AAB0)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_RSASIGNATUREPADDING__CCTOR_OFFSET UNITYSDK_OFFSET(0x1426AC30)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_RSASIGNATUREPADDING__CTOR_OFFSET UNITYSDK_OFFSET(0x1426AB80)

namespace System::Security::Cryptography
{
	inline static constexpr unsigned int RSASignaturePadding_TypeDefinitionIndex = 42542;

	class RSASignaturePadding : public ::System::Object
	{
	public:
		static ::System::Security::Cryptography::RSASignaturePadding** StaticGet_s_pkcs1()
		{
			return (::System::Security::Cryptography::RSASignaturePadding**)Il2CppClass::FromTypeDefinitionIndex(RSASignaturePadding_TypeDefinitionIndex)->GetStaticField(0x9AE8, 2);
		}
		static ::System::Security::Cryptography::RSASignaturePadding** StaticGet_s_pss()
		{
			return (::System::Security::Cryptography::RSASignaturePadding**)Il2CppClass::FromTypeDefinitionIndex(RSASignaturePadding_TypeDefinitionIndex)->GetStaticField(0x9AF0, 2);
		}
		::System::Security::Cryptography::RSASignaturePaddingMode _mode; // 0x10

		::System::Void _ctor(::System::Security::Cryptography::RSASignaturePaddingMode AD0883B4E44D676B)
		{
			return ((::System::Void(*)(::PVOID, ::System::Security::Cryptography::RSASignaturePaddingMode))((::PBYTE)hIl2Cpp + SYSTEM_SECURITY_CRYPTOGRAPHY_RSASIGNATUREPADDING__CTOR_OFFSET))(this, AD0883B4E44D676B);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_SECURITY_CRYPTOGRAPHY_RSASIGNATUREPADDING__CCTOR_OFFSET))();
		}

		static ::System::Boolean op_Equality(::System::Security::Cryptography::RSASignaturePadding* FCE701EDA934F910, ::System::Security::Cryptography::RSASignaturePadding* EE5C8537E55DE083)
		{
			return ((::System::Boolean(*)(::System::Security::Cryptography::RSASignaturePadding*, ::System::Security::Cryptography::RSASignaturePadding*))((::PBYTE)hIl2Cpp + SYSTEM_SECURITY_CRYPTOGRAPHY_RSASIGNATUREPADDING_OP_EQUALITY_OFFSET))(FCE701EDA934F910, EE5C8537E55DE083);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_SECURITY_CRYPTOGRAPHY_RSASIGNATUREPADDING_TOSTRING_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_SECURITY_CRYPTOGRAPHY_RSASIGNATUREPADDING_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_SECURITY_CRYPTOGRAPHY_RSASIGNATUREPADDING_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		static ::System::Security::Cryptography::RSASignaturePadding* get_Pkcs1()
		{
			return ((::System::Security::Cryptography::RSASignaturePadding*(*)())((::PBYTE)hIl2Cpp + SYSTEM_SECURITY_CRYPTOGRAPHY_RSASIGNATUREPADDING_GET_PKCS1_OFFSET))();
		}

		::System::Boolean Equals_1(::System::Security::Cryptography::RSASignaturePadding* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Security::Cryptography::RSASignaturePadding*))((::PBYTE)hIl2Cpp + SYSTEM_SECURITY_CRYPTOGRAPHY_RSASIGNATUREPADDING_EQUALS_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Boolean op_Inequality(::System::Security::Cryptography::RSASignaturePadding* FCE701EDA934F910, ::System::Security::Cryptography::RSASignaturePadding* EE5C8537E55DE083)
		{
			return ((::System::Boolean(*)(::System::Security::Cryptography::RSASignaturePadding*, ::System::Security::Cryptography::RSASignaturePadding*))((::PBYTE)hIl2Cpp + SYSTEM_SECURITY_CRYPTOGRAPHY_RSASIGNATUREPADDING_OP_INEQUALITY_OFFSET))(FCE701EDA934F910, EE5C8537E55DE083);
		}
	};
}
