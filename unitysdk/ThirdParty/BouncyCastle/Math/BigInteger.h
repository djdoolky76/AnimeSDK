#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Random; }

#define THIRDPARTY_BOUNCYCASTLE_MATH_BIGINTEGER_ADDMAGNITUDES_OFFSET UNITYSDK_OFFSET(0xD64A400)
#define THIRDPARTY_BOUNCYCASTLE_MATH_BIGINTEGER_ADDTOMAGNITUDE_OFFSET UNITYSDK_OFFSET(0xD64A280)
#define THIRDPARTY_BOUNCYCASTLE_MATH_BIGINTEGER_BITLEN_OFFSET UNITYSDK_OFFSET(0xD64AAA0)
#define THIRDPARTY_BOUNCYCASTLE_MATH_BIGINTEGER_CALCBITLENGTH_OFFSET UNITYSDK_OFFSET(0xD6494A0)
#define THIRDPARTY_BOUNCYCASTLE_MATH_BIGINTEGER_COMPARENOLEADINGZEROES_OFFSET UNITYSDK_OFFSET(0xD648E90)
#define THIRDPARTY_BOUNCYCASTLE_MATH_BIGINTEGER_COMPARETO_1_OFFSET UNITYSDK_OFFSET(0xD649FB0)
#define THIRDPARTY_BOUNCYCASTLE_MATH_BIGINTEGER_COMPARETO_2_OFFSET UNITYSDK_OFFSET(0xD649F20)
#define THIRDPARTY_BOUNCYCASTLE_MATH_BIGINTEGER_COMPARETO_OFFSET UNITYSDK_OFFSET(0xD649E20)
#define THIRDPARTY_BOUNCYCASTLE_MATH_BIGINTEGER_CREATEUVALUEOF_OFFSET UNITYSDK_OFFSET(0xD649790)
#define THIRDPARTY_BOUNCYCASTLE_MATH_BIGINTEGER_CREATEVALUEOF_OFFSET UNITYSDK_OFFSET(0xD64A6F0)
#define THIRDPARTY_BOUNCYCASTLE_MATH_BIGINTEGER_DOSUBBIGLIL_OFFSET UNITYSDK_OFFSET(0xD64A4C0)
#define THIRDPARTY_BOUNCYCASTLE_MATH_BIGINTEGER_EQUALS_OFFSET UNITYSDK_OFFSET(0xD64A140)
#define THIRDPARTY_BOUNCYCASTLE_MATH_BIGINTEGER_GETBYTELENGTH_OFFSET UNITYSDK_OFFSET(0xD6498F0)
#define THIRDPARTY_BOUNCYCASTLE_MATH_BIGINTEGER_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0xD64A8A0)
#define THIRDPARTY_BOUNCYCASTLE_MATH_BIGINTEGER_GET_BITLENGTH_OFFSET UNITYSDK_OFFSET(0xD649460)
#define THIRDPARTY_BOUNCYCASTLE_MATH_BIGINTEGER_INC_OFFSET UNITYSDK_OFFSET(0xD64A980)
#define THIRDPARTY_BOUNCYCASTLE_MATH_BIGINTEGER_MAKEMAGNITUDE_OFFSET UNITYSDK_OFFSET(0xD649BC0)
#define THIRDPARTY_BOUNCYCASTLE_MATH_BIGINTEGER_NEGATE_OFFSET UNITYSDK_OFFSET(0xD6495E0)
#define THIRDPARTY_BOUNCYCASTLE_MATH_BIGINTEGER_NOT_OFFSET UNITYSDK_OFFSET(0xD64A8F0)
#define THIRDPARTY_BOUNCYCASTLE_MATH_BIGINTEGER_SUBTRACT_OFFSET UNITYSDK_OFFSET(0xD64A550)
#define THIRDPARTY_BOUNCYCASTLE_MATH_BIGINTEGER_TOBYTEARRAYUNSIGNED_OFFSET UNITYSDK_OFFSET(0xD649450)
#define THIRDPARTY_BOUNCYCASTLE_MATH_BIGINTEGER_TOBYTEARRAY_1_OFFSET UNITYSDK_OFFSET(0xD648F50)
#define THIRDPARTY_BOUNCYCASTLE_MATH_BIGINTEGER_TOBYTEARRAY_OFFSET UNITYSDK_OFFSET(0xD648F40)
#define THIRDPARTY_BOUNCYCASTLE_MATH_BIGINTEGER_VALUEOF_OFFSET UNITYSDK_OFFSET(0xD64A610)
#define THIRDPARTY_BOUNCYCASTLE_MATH_BIGINTEGER__CCTOR_OFFSET UNITYSDK_OFFSET(0xD64AC30)
#define THIRDPARTY_BOUNCYCASTLE_MATH_BIGINTEGER__CTOR_1_OFFSET UNITYSDK_OFFSET(0xD649900)
#define THIRDPARTY_BOUNCYCASTLE_MATH_BIGINTEGER__CTOR_2_OFFSET UNITYSDK_OFFSET(0xD649660)
#define THIRDPARTY_BOUNCYCASTLE_MATH_BIGINTEGER__CTOR_3_OFFSET UNITYSDK_OFFSET(0xD64AC10)
#define THIRDPARTY_BOUNCYCASTLE_MATH_BIGINTEGER__CTOR_OFFSET UNITYSDK_OFFSET(0xD6498E0)

namespace ThirdParty::BouncyCastle::Math
{
	inline static constexpr unsigned int BigInteger_TypeDefinitionIndex = 41533;

	class BigInteger : public ::System::Object
	{
	public:
		static ::ThirdParty::BouncyCastle::Math::BigInteger** StaticGet_Two()
		{
			return (::ThirdParty::BouncyCastle::Math::BigInteger**)Il2CppClass::FromTypeDefinitionIndex(BigInteger_TypeDefinitionIndex)->GetStaticField(0x2B30, 2);
		}
		static ::Il2CppArray<::System::Byte>** StaticGet_ZeroEncoding()
		{
			return (::Il2CppArray<::System::Byte>**)Il2CppClass::FromTypeDefinitionIndex(BigInteger_TypeDefinitionIndex)->GetStaticField(0x2B38, 2);
		}
		static ::ThirdParty::BouncyCastle::Math::BigInteger** StaticGet_Ten()
		{
			return (::ThirdParty::BouncyCastle::Math::BigInteger**)Il2CppClass::FromTypeDefinitionIndex(BigInteger_TypeDefinitionIndex)->GetStaticField(0x2B40, 2);
		}
		static ::ThirdParty::BouncyCastle::Math::BigInteger** StaticGet_Zero()
		{
			return (::ThirdParty::BouncyCastle::Math::BigInteger**)Il2CppClass::FromTypeDefinitionIndex(BigInteger_TypeDefinitionIndex)->GetStaticField(0x2B48, 2);
		}
		static ::Il2CppArray<::System::Byte>** StaticGet_rndMask()
		{
			return (::Il2CppArray<::System::Byte>**)Il2CppClass::FromTypeDefinitionIndex(BigInteger_TypeDefinitionIndex)->GetStaticField(0x2B50, 2);
		}
		static ::ThirdParty::BouncyCastle::Math::BigInteger** StaticGet_Three()
		{
			return (::ThirdParty::BouncyCastle::Math::BigInteger**)Il2CppClass::FromTypeDefinitionIndex(BigInteger_TypeDefinitionIndex)->GetStaticField(0x2B58, 2);
		}
		static ::System::Random** StaticGet_RandomSource()
		{
			return (::System::Random**)Il2CppClass::FromTypeDefinitionIndex(BigInteger_TypeDefinitionIndex)->GetStaticField(0x2B60, 2);
		}
		static ::Il2CppArray<::System::Int32>** StaticGet_ZeroMagnitude()
		{
			return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(BigInteger_TypeDefinitionIndex)->GetStaticField(0x2B68, 2);
		}
		static ::ThirdParty::BouncyCastle::Math::BigInteger** StaticGet_One()
		{
			return (::ThirdParty::BouncyCastle::Math::BigInteger**)Il2CppClass::FromTypeDefinitionIndex(BigInteger_TypeDefinitionIndex)->GetStaticField(0x2B70, 2);
		}
		// static const ::System::Int64 IMASK = 0xFFFFFFFF; // 0x0
		// static const ::System::Int32 BitsPerByte = 0x8; // 0x0
		// static const ::System::Int32 BitsPerInt = 0x20; // 0x0
		// static const ::System::Int32 BytesPerInt = 0x4; // 0x0
		::Il2CppArray<::System::Int32>* magnitude; // 0x10
		::System::Int32 nBitLength; // 0x18
		::System::Int32 sign; // 0x1C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + THIRDPARTY_BOUNCYCASTLE_MATH_BIGINTEGER__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Il2CppArray<::System::Byte>* E3FEC88589E9A39C, ::System::Int32 A9B543FB0CE9D405, ::System::Int32 A766843D968F3F74)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + THIRDPARTY_BOUNCYCASTLE_MATH_BIGINTEGER__CTOR_1_OFFSET))(this, E3FEC88589E9A39C, A9B543FB0CE9D405, A766843D968F3F74);
		}

		::System::Void _ctor_2(::System::Int32 B7EAADEE726BEF96, ::Il2CppArray<::System::Int32>* FB315E09937646AE, ::System::Boolean F5E45558435CA141)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Il2CppArray<::System::Int32>*, ::System::Boolean))((::PBYTE)hIl2Cpp + THIRDPARTY_BOUNCYCASTLE_MATH_BIGINTEGER__CTOR_2_OFFSET))(this, B7EAADEE726BEF96, FB315E09937646AE, F5E45558435CA141);
		}

		::System::Void _ctor_3(::Il2CppArray<::System::Byte>* E3FEC88589E9A39C)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + THIRDPARTY_BOUNCYCASTLE_MATH_BIGINTEGER__CTOR_3_OFFSET))(this, E3FEC88589E9A39C);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + THIRDPARTY_BOUNCYCASTLE_MATH_BIGINTEGER__CCTOR_OFFSET))();
		}

		static ::System::Int32 CompareNoLeadingZeroes(::System::Int32 A7AAD06EE7756F4F, ::Il2CppArray<::System::Int32>* EFF1A49B2A0B062F, ::System::Int32 A3C1A310EAE91939, ::Il2CppArray<::System::Int32>* B2FA2A8D8BA6CCE4)
		{
			return ((::System::Int32(*)(::System::Int32, ::Il2CppArray<::System::Int32>*, ::System::Int32, ::Il2CppArray<::System::Int32>*))((::PBYTE)hIl2Cpp + THIRDPARTY_BOUNCYCASTLE_MATH_BIGINTEGER_COMPARENOLEADINGZEROES_OFFSET))(A7AAD06EE7756F4F, EFF1A49B2A0B062F, A3C1A310EAE91939, B2FA2A8D8BA6CCE4);
		}

		::Il2CppArray<::System::Byte>* ToByteArray()
		{
			return ((::Il2CppArray<::System::Byte>*(*)(::PVOID))((::PBYTE)hIl2Cpp + THIRDPARTY_BOUNCYCASTLE_MATH_BIGINTEGER_TOBYTEARRAY_OFFSET))(this);
		}

		::Il2CppArray<::System::Byte>* ToByteArrayUnsigned()
		{
			return ((::Il2CppArray<::System::Byte>*(*)(::PVOID))((::PBYTE)hIl2Cpp + THIRDPARTY_BOUNCYCASTLE_MATH_BIGINTEGER_TOBYTEARRAYUNSIGNED_OFFSET))(this);
		}

		::System::Int32 get_BitLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + THIRDPARTY_BOUNCYCASTLE_MATH_BIGINTEGER_GET_BITLENGTH_OFFSET))(this);
		}

		::ThirdParty::BouncyCastle::Math::BigInteger* Negate()
		{
			return ((::ThirdParty::BouncyCastle::Math::BigInteger*(*)(::PVOID))((::PBYTE)hIl2Cpp + THIRDPARTY_BOUNCYCASTLE_MATH_BIGINTEGER_NEGATE_OFFSET))(this);
		}

		static ::ThirdParty::BouncyCastle::Math::BigInteger* createUValueOf(::System::UInt64 E195662459BB85EA)
		{
			return ((::ThirdParty::BouncyCastle::Math::BigInteger*(*)(::System::UInt64))((::PBYTE)hIl2Cpp + THIRDPARTY_BOUNCYCASTLE_MATH_BIGINTEGER_CREATEUVALUEOF_OFFSET))(E195662459BB85EA);
		}

		static ::System::Int32 GetByteLength(::System::Int32 F413D2C736D1529D)
		{
			return ((::System::Int32(*)(::System::Int32))((::PBYTE)hIl2Cpp + THIRDPARTY_BOUNCYCASTLE_MATH_BIGINTEGER_GETBYTELENGTH_OFFSET))(F413D2C736D1529D);
		}

		::System::Int32 CompareTo(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + THIRDPARTY_BOUNCYCASTLE_MATH_BIGINTEGER_COMPARETO_OFFSET))(this, E6305A864FEE47A4);
		}

		static ::System::Int32 CompareTo_1(::System::Int32 A7AAD06EE7756F4F, ::Il2CppArray<::System::Int32>* EFF1A49B2A0B062F, ::System::Int32 A3C1A310EAE91939, ::Il2CppArray<::System::Int32>* B2FA2A8D8BA6CCE4)
		{
			return ((::System::Int32(*)(::System::Int32, ::Il2CppArray<::System::Int32>*, ::System::Int32, ::Il2CppArray<::System::Int32>*))((::PBYTE)hIl2Cpp + THIRDPARTY_BOUNCYCASTLE_MATH_BIGINTEGER_COMPARETO_1_OFFSET))(A7AAD06EE7756F4F, EFF1A49B2A0B062F, A3C1A310EAE91939, B2FA2A8D8BA6CCE4);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + THIRDPARTY_BOUNCYCASTLE_MATH_BIGINTEGER_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Int32 CompareTo_2(::ThirdParty::BouncyCastle::Math::BigInteger* E195662459BB85EA)
		{
			return ((::System::Int32(*)(::PVOID, ::ThirdParty::BouncyCastle::Math::BigInteger*))((::PBYTE)hIl2Cpp + THIRDPARTY_BOUNCYCASTLE_MATH_BIGINTEGER_COMPARETO_2_OFFSET))(this, E195662459BB85EA);
		}

		::ThirdParty::BouncyCastle::Math::BigInteger* AddToMagnitude(::Il2CppArray<::System::Int32>* EA2CEFFF63D8381D)
		{
			return ((::ThirdParty::BouncyCastle::Math::BigInteger*(*)(::PVOID, ::Il2CppArray<::System::Int32>*))((::PBYTE)hIl2Cpp + THIRDPARTY_BOUNCYCASTLE_MATH_BIGINTEGER_ADDTOMAGNITUDE_OFFSET))(this, EA2CEFFF63D8381D);
		}

		static ::Il2CppArray<::System::Int32>* doSubBigLil(::Il2CppArray<::System::Int32>* F4DDCC0530C36A47, ::Il2CppArray<::System::Int32>* AE6B51F9291B7AA3)
		{
			return ((::Il2CppArray<::System::Int32>*(*)(::Il2CppArray<::System::Int32>*, ::Il2CppArray<::System::Int32>*))((::PBYTE)hIl2Cpp + THIRDPARTY_BOUNCYCASTLE_MATH_BIGINTEGER_DOSUBBIGLIL_OFFSET))(F4DDCC0530C36A47, AE6B51F9291B7AA3);
		}

		static ::ThirdParty::BouncyCastle::Math::BigInteger* ValueOf(::System::Int64 E195662459BB85EA)
		{
			return ((::ThirdParty::BouncyCastle::Math::BigInteger*(*)(::System::Int64))((::PBYTE)hIl2Cpp + THIRDPARTY_BOUNCYCASTLE_MATH_BIGINTEGER_VALUEOF_OFFSET))(E195662459BB85EA);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + THIRDPARTY_BOUNCYCASTLE_MATH_BIGINTEGER_GETHASHCODE_OFFSET))(this);
		}

		static ::ThirdParty::BouncyCastle::Math::BigInteger* createValueOf(::System::Int64 E195662459BB85EA)
		{
			return ((::ThirdParty::BouncyCastle::Math::BigInteger*(*)(::System::Int64))((::PBYTE)hIl2Cpp + THIRDPARTY_BOUNCYCASTLE_MATH_BIGINTEGER_CREATEVALUEOF_OFFSET))(E195662459BB85EA);
		}

		::ThirdParty::BouncyCastle::Math::BigInteger* Inc()
		{
			return ((::ThirdParty::BouncyCastle::Math::BigInteger*(*)(::PVOID))((::PBYTE)hIl2Cpp + THIRDPARTY_BOUNCYCASTLE_MATH_BIGINTEGER_INC_OFFSET))(this);
		}

		::System::Int32 calcBitLength(::System::Int32 E54FAAAA5BBF6490, ::Il2CppArray<::System::Int32>* FB315E09937646AE)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32, ::Il2CppArray<::System::Int32>*))((::PBYTE)hIl2Cpp + THIRDPARTY_BOUNCYCASTLE_MATH_BIGINTEGER_CALCBITLENGTH_OFFSET))(this, E54FAAAA5BBF6490, FB315E09937646AE);
		}

		static ::Il2CppArray<::System::Int32>* MakeMagnitude(::Il2CppArray<::System::Byte>* E3FEC88589E9A39C, ::System::Int32 A9B543FB0CE9D405, ::System::Int32 A766843D968F3F74)
		{
			return ((::Il2CppArray<::System::Int32>*(*)(::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + THIRDPARTY_BOUNCYCASTLE_MATH_BIGINTEGER_MAKEMAGNITUDE_OFFSET))(E3FEC88589E9A39C, A9B543FB0CE9D405, A766843D968F3F74);
		}

		static ::System::Int32 BitLen(::System::Int32 FA30CB9475971A48)
		{
			return ((::System::Int32(*)(::System::Int32))((::PBYTE)hIl2Cpp + THIRDPARTY_BOUNCYCASTLE_MATH_BIGINTEGER_BITLEN_OFFSET))(FA30CB9475971A48);
		}

		static ::Il2CppArray<::System::Int32>* AddMagnitudes(::Il2CppArray<::System::Int32>* BF834F5665C88EA2, ::Il2CppArray<::System::Int32>* E127E220E7FA5ED0)
		{
			return ((::Il2CppArray<::System::Int32>*(*)(::Il2CppArray<::System::Int32>*, ::Il2CppArray<::System::Int32>*))((::PBYTE)hIl2Cpp + THIRDPARTY_BOUNCYCASTLE_MATH_BIGINTEGER_ADDMAGNITUDES_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0);
		}

		::ThirdParty::BouncyCastle::Math::BigInteger* Not()
		{
			return ((::ThirdParty::BouncyCastle::Math::BigInteger*(*)(::PVOID))((::PBYTE)hIl2Cpp + THIRDPARTY_BOUNCYCASTLE_MATH_BIGINTEGER_NOT_OFFSET))(this);
		}

		static ::Il2CppArray<::System::Int32>* Subtract(::System::Int32 B6721024566FC330, ::Il2CppArray<::System::Int32>* EFF1A49B2A0B062F, ::System::Int32 E0E85100B9D8D868, ::Il2CppArray<::System::Int32>* B2FA2A8D8BA6CCE4)
		{
			return ((::Il2CppArray<::System::Int32>*(*)(::System::Int32, ::Il2CppArray<::System::Int32>*, ::System::Int32, ::Il2CppArray<::System::Int32>*))((::PBYTE)hIl2Cpp + THIRDPARTY_BOUNCYCASTLE_MATH_BIGINTEGER_SUBTRACT_OFFSET))(B6721024566FC330, EFF1A49B2A0B062F, E0E85100B9D8D868, B2FA2A8D8BA6CCE4);
		}

		::Il2CppArray<::System::Byte>* ToByteArray_1(::System::Boolean E3915A6001C51DFA)
		{
			return ((::Il2CppArray<::System::Byte>*(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + THIRDPARTY_BOUNCYCASTLE_MATH_BIGINTEGER_TOBYTEARRAY_1_OFFSET))(this, E3915A6001C51DFA);
		}
	};
}
