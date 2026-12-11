#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Mono/Math/BigInteger_Sign.h"
#include "unitysdk/System/Object.h"

namespace Mono::Math { class BigInteger; }

#define MONO_MATH_BIGINTEGER_KERNEL_ADDSAMESIGN_OFFSET UNITYSDK_OFFSET(0x142125F0)
#define MONO_MATH_BIGINTEGER_KERNEL_COMPARE_OFFSET UNITYSDK_OFFSET(0x14210600)
#define MONO_MATH_BIGINTEGER_KERNEL_DWORDDIVMOD_OFFSET UNITYSDK_OFFSET(0x142142D0)
#define MONO_MATH_BIGINTEGER_KERNEL_DWORDMOD_OFFSET UNITYSDK_OFFSET(0x14213420)
#define MONO_MATH_BIGINTEGER_KERNEL_LEFTSHIFT_OFFSET UNITYSDK_OFFSET(0x14212DA0)
#define MONO_MATH_BIGINTEGER_KERNEL_MINUSEQ_OFFSET UNITYSDK_OFFSET(0x14213AA0)
#define MONO_MATH_BIGINTEGER_KERNEL_MODINVERSE_1_OFFSET UNITYSDK_OFFSET(0x1420FA40)
#define MONO_MATH_BIGINTEGER_KERNEL_MODINVERSE_OFFSET UNITYSDK_OFFSET(0x14214520)
#define MONO_MATH_BIGINTEGER_KERNEL_MULTIBYTEDIVIDE_OFFSET UNITYSDK_OFFSET(0x1420F1F0)
#define MONO_MATH_BIGINTEGER_KERNEL_MULTIPLYBYDWORD_OFFSET UNITYSDK_OFFSET(0x142122D0)
#define MONO_MATH_BIGINTEGER_KERNEL_MULTIPLYMOD2P32PMOD_OFFSET UNITYSDK_OFFSET(0x14213960)
#define MONO_MATH_BIGINTEGER_KERNEL_MULTIPLY_OFFSET UNITYSDK_OFFSET(0x14212B80)
#define MONO_MATH_BIGINTEGER_KERNEL_PLUSEQ_OFFSET UNITYSDK_OFFSET(0x14213BF0)
#define MONO_MATH_BIGINTEGER_KERNEL_RIGHTSHIFT_OFFSET UNITYSDK_OFFSET(0x14211330)
#define MONO_MATH_BIGINTEGER_KERNEL_SINGLEBYTEDIVIDEINPLACE_OFFSET UNITYSDK_OFFSET(0x14211D30)
#define MONO_MATH_BIGINTEGER_KERNEL_SUBTRACT_OFFSET UNITYSDK_OFFSET(0x142131D0)

namespace Mono::Math
{
	inline static constexpr unsigned int BigInteger_Kernel_TypeDefinitionIndex = 42252;

	class BigInteger_Kernel : public ::System::Object
	{
	public:
		static ::Mono::Math::BigInteger* AddSameSign(::Mono::Math::BigInteger* A7AFB5CC7835DB4B, ::Mono::Math::BigInteger* A8122163D0317391)
		{
			return ((::Mono::Math::BigInteger*(*)(::Mono::Math::BigInteger*, ::Mono::Math::BigInteger*))((::PBYTE)hIl2Cpp + MONO_MATH_BIGINTEGER_KERNEL_ADDSAMESIGN_OFFSET))(A7AFB5CC7835DB4B, A8122163D0317391);
		}

		static ::Mono::Math::BigInteger* Subtract(::Mono::Math::BigInteger* E434F43CC1797EF2, ::Mono::Math::BigInteger* ABEB4C309A9FD766)
		{
			return ((::Mono::Math::BigInteger*(*)(::Mono::Math::BigInteger*, ::Mono::Math::BigInteger*))((::PBYTE)hIl2Cpp + MONO_MATH_BIGINTEGER_KERNEL_SUBTRACT_OFFSET))(E434F43CC1797EF2, ABEB4C309A9FD766);
		}

		static ::System::Void MinusEq(::Mono::Math::BigInteger* E434F43CC1797EF2, ::Mono::Math::BigInteger* ABEB4C309A9FD766)
		{
			return ((::System::Void(*)(::Mono::Math::BigInteger*, ::Mono::Math::BigInteger*))((::PBYTE)hIl2Cpp + MONO_MATH_BIGINTEGER_KERNEL_MINUSEQ_OFFSET))(E434F43CC1797EF2, ABEB4C309A9FD766);
		}

		static ::System::Void PlusEq(::Mono::Math::BigInteger* A7AFB5CC7835DB4B, ::Mono::Math::BigInteger* A8122163D0317391)
		{
			return ((::System::Void(*)(::Mono::Math::BigInteger*, ::Mono::Math::BigInteger*))((::PBYTE)hIl2Cpp + MONO_MATH_BIGINTEGER_KERNEL_PLUSEQ_OFFSET))(A7AFB5CC7835DB4B, A8122163D0317391);
		}

		static ::Mono::Math::BigInteger_Sign Compare(::Mono::Math::BigInteger* A7AFB5CC7835DB4B, ::Mono::Math::BigInteger* A8122163D0317391)
		{
			return ((::Mono::Math::BigInteger_Sign(*)(::Mono::Math::BigInteger*, ::Mono::Math::BigInteger*))((::PBYTE)hIl2Cpp + MONO_MATH_BIGINTEGER_KERNEL_COMPARE_OFFSET))(A7AFB5CC7835DB4B, A8122163D0317391);
		}

		static ::System::UInt32 SingleByteDivideInPlace(::Mono::Math::BigInteger* FE6160C56CD6FF71, ::System::UInt32 AA42009FA25CF70C)
		{
			return ((::System::UInt32(*)(::Mono::Math::BigInteger*, ::System::UInt32))((::PBYTE)hIl2Cpp + MONO_MATH_BIGINTEGER_KERNEL_SINGLEBYTEDIVIDEINPLACE_OFFSET))(FE6160C56CD6FF71, AA42009FA25CF70C);
		}

		static ::System::UInt32 DwordMod(::Mono::Math::BigInteger* FE6160C56CD6FF71, ::System::UInt32 AA42009FA25CF70C)
		{
			return ((::System::UInt32(*)(::Mono::Math::BigInteger*, ::System::UInt32))((::PBYTE)hIl2Cpp + MONO_MATH_BIGINTEGER_KERNEL_DWORDMOD_OFFSET))(FE6160C56CD6FF71, AA42009FA25CF70C);
		}

		static ::Il2CppArray<::Mono::Math::BigInteger*>* DwordDivMod(::Mono::Math::BigInteger* FE6160C56CD6FF71, ::System::UInt32 AA42009FA25CF70C)
		{
			return ((::Il2CppArray<::Mono::Math::BigInteger*>*(*)(::Mono::Math::BigInteger*, ::System::UInt32))((::PBYTE)hIl2Cpp + MONO_MATH_BIGINTEGER_KERNEL_DWORDDIVMOD_OFFSET))(FE6160C56CD6FF71, AA42009FA25CF70C);
		}

		static ::Il2CppArray<::Mono::Math::BigInteger*>* multiByteDivide(::Mono::Math::BigInteger* A7AFB5CC7835DB4B, ::Mono::Math::BigInteger* A8122163D0317391)
		{
			return ((::Il2CppArray<::Mono::Math::BigInteger*>*(*)(::Mono::Math::BigInteger*, ::Mono::Math::BigInteger*))((::PBYTE)hIl2Cpp + MONO_MATH_BIGINTEGER_KERNEL_MULTIBYTEDIVIDE_OFFSET))(A7AFB5CC7835DB4B, A8122163D0317391);
		}

		static ::Mono::Math::BigInteger* LeftShift(::Mono::Math::BigInteger* B968EA81E1463445, ::System::Int32 FE6160C56CD6FF71)
		{
			return ((::Mono::Math::BigInteger*(*)(::Mono::Math::BigInteger*, ::System::Int32))((::PBYTE)hIl2Cpp + MONO_MATH_BIGINTEGER_KERNEL_LEFTSHIFT_OFFSET))(B968EA81E1463445, FE6160C56CD6FF71);
		}

		static ::Mono::Math::BigInteger* RightShift(::Mono::Math::BigInteger* B968EA81E1463445, ::System::Int32 FE6160C56CD6FF71)
		{
			return ((::Mono::Math::BigInteger*(*)(::Mono::Math::BigInteger*, ::System::Int32))((::PBYTE)hIl2Cpp + MONO_MATH_BIGINTEGER_KERNEL_RIGHTSHIFT_OFFSET))(B968EA81E1463445, FE6160C56CD6FF71);
		}

		static ::Mono::Math::BigInteger* MultiplyByDword(::Mono::Math::BigInteger* FE6160C56CD6FF71, ::System::UInt32 F90DB48AA708249E)
		{
			return ((::Mono::Math::BigInteger*(*)(::Mono::Math::BigInteger*, ::System::UInt32))((::PBYTE)hIl2Cpp + MONO_MATH_BIGINTEGER_KERNEL_MULTIPLYBYDWORD_OFFSET))(FE6160C56CD6FF71, F90DB48AA708249E);
		}

		static ::System::Void Multiply(::Il2CppArray<::System::UInt32>* EFF1A49B2A0B062F, ::System::UInt32 BAF730C10356A51E, ::System::UInt32 B3892B18369FFE0B, ::Il2CppArray<::System::UInt32>* B2FA2A8D8BA6CCE4, ::System::UInt32 A840A159E41CE9AB, ::System::UInt32 B938CAFBECF0C74B, ::Il2CppArray<::System::UInt32>* AA42009FA25CF70C, ::System::UInt32 F17E4B9B10366EC9)
		{
			return ((::System::Void(*)(::Il2CppArray<::System::UInt32>*, ::System::UInt32, ::System::UInt32, ::Il2CppArray<::System::UInt32>*, ::System::UInt32, ::System::UInt32, ::Il2CppArray<::System::UInt32>*, ::System::UInt32))((::PBYTE)hIl2Cpp + MONO_MATH_BIGINTEGER_KERNEL_MULTIPLY_OFFSET))(EFF1A49B2A0B062F, BAF730C10356A51E, B3892B18369FFE0B, B2FA2A8D8BA6CCE4, A840A159E41CE9AB, B938CAFBECF0C74B, AA42009FA25CF70C, F17E4B9B10366EC9);
		}

		static ::System::Void MultiplyMod2p32pmod(::Il2CppArray<::System::UInt32>* EFF1A49B2A0B062F, ::System::Int32 BAF730C10356A51E, ::System::Int32 B3892B18369FFE0B, ::Il2CppArray<::System::UInt32>* B2FA2A8D8BA6CCE4, ::System::Int32 B7DB951BA5A84F8D, ::System::Int32 B938CAFBECF0C74B, ::Il2CppArray<::System::UInt32>* AA42009FA25CF70C, ::System::Int32 F17E4B9B10366EC9, ::System::Int32 AA9A376435D39C8A)
		{
			return ((::System::Void(*)(::Il2CppArray<::System::UInt32>*, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::UInt32>*, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::UInt32>*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MONO_MATH_BIGINTEGER_KERNEL_MULTIPLYMOD2P32PMOD_OFFSET))(EFF1A49B2A0B062F, BAF730C10356A51E, B3892B18369FFE0B, B2FA2A8D8BA6CCE4, B7DB951BA5A84F8D, B938CAFBECF0C74B, AA42009FA25CF70C, F17E4B9B10366EC9, AA9A376435D39C8A);
		}

		static ::System::UInt32 modInverse(::Mono::Math::BigInteger* B968EA81E1463445, ::System::UInt32 AE7DB9A101327B02)
		{
			return ((::System::UInt32(*)(::Mono::Math::BigInteger*, ::System::UInt32))((::PBYTE)hIl2Cpp + MONO_MATH_BIGINTEGER_KERNEL_MODINVERSE_OFFSET))(B968EA81E1463445, AE7DB9A101327B02);
		}

		static ::Mono::Math::BigInteger* modInverse_1(::Mono::Math::BigInteger* B968EA81E1463445, ::Mono::Math::BigInteger* AE7DB9A101327B02)
		{
			return ((::Mono::Math::BigInteger*(*)(::Mono::Math::BigInteger*, ::Mono::Math::BigInteger*))((::PBYTE)hIl2Cpp + MONO_MATH_BIGINTEGER_KERNEL_MODINVERSE_1_OFFSET))(B968EA81E1463445, AE7DB9A101327B02);
		}
	};
}
