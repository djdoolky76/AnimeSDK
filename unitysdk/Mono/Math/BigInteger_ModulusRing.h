#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Mono::Math { class BigInteger; }

#define MONO_MATH_BIGINTEGER_MODULUSRING_BARRETTREDUCTION_OFFSET UNITYSDK_OFFSET(0x14213490)
#define MONO_MATH_BIGINTEGER_MODULUSRING_DIFFERENCE_OFFSET UNITYSDK_OFFSET(0x14214080)
#define MONO_MATH_BIGINTEGER_MODULUSRING_MULTIPLY_OFFSET UNITYSDK_OFFSET(0x14213E60)
#define MONO_MATH_BIGINTEGER_MODULUSRING_POW_1_OFFSET UNITYSDK_OFFSET(0x14214250)
#define MONO_MATH_BIGINTEGER_MODULUSRING_POW_OFFSET UNITYSDK_OFFSET(0x14210EE0)
#define MONO_MATH_BIGINTEGER_MODULUSRING__CTOR_OFFSET UNITYSDK_OFFSET(0x14210DF0)

namespace Mono::Math
{
	inline static constexpr unsigned int BigInteger_ModulusRing_TypeDefinitionIndex = 42251;

	class BigInteger_ModulusRing : public ::System::Object
	{
	public:
		::Mono::Math::BigInteger* constant; // 0x10
		::Mono::Math::BigInteger* mod; // 0x18

		::System::Void _ctor(::Mono::Math::BigInteger* AE7DB9A101327B02)
		{
			return ((::System::Void(*)(::PVOID, ::Mono::Math::BigInteger*))((::PBYTE)hIl2Cpp + MONO_MATH_BIGINTEGER_MODULUSRING__CTOR_OFFSET))(this, AE7DB9A101327B02);
		}

		::System::Void BarrettReduction(::Mono::Math::BigInteger* EFF1A49B2A0B062F)
		{
			return ((::System::Void(*)(::PVOID, ::Mono::Math::BigInteger*))((::PBYTE)hIl2Cpp + MONO_MATH_BIGINTEGER_MODULUSRING_BARRETTREDUCTION_OFFSET))(this, EFF1A49B2A0B062F);
		}

		::Mono::Math::BigInteger* Multiply(::Mono::Math::BigInteger* BF834F5665C88EA2, ::Mono::Math::BigInteger* E127E220E7FA5ED0)
		{
			return ((::Mono::Math::BigInteger*(*)(::PVOID, ::Mono::Math::BigInteger*, ::Mono::Math::BigInteger*))((::PBYTE)hIl2Cpp + MONO_MATH_BIGINTEGER_MODULUSRING_MULTIPLY_OFFSET))(this, BF834F5665C88EA2, E127E220E7FA5ED0);
		}

		::Mono::Math::BigInteger* Difference(::Mono::Math::BigInteger* BF834F5665C88EA2, ::Mono::Math::BigInteger* E127E220E7FA5ED0)
		{
			return ((::Mono::Math::BigInteger*(*)(::PVOID, ::Mono::Math::BigInteger*, ::Mono::Math::BigInteger*))((::PBYTE)hIl2Cpp + MONO_MATH_BIGINTEGER_MODULUSRING_DIFFERENCE_OFFSET))(this, BF834F5665C88EA2, E127E220E7FA5ED0);
		}

		::Mono::Math::BigInteger* Pow(::Mono::Math::BigInteger* BF834F5665C88EA2, ::Mono::Math::BigInteger* FCA4B99E91E47FFB)
		{
			return ((::Mono::Math::BigInteger*(*)(::PVOID, ::Mono::Math::BigInteger*, ::Mono::Math::BigInteger*))((::PBYTE)hIl2Cpp + MONO_MATH_BIGINTEGER_MODULUSRING_POW_OFFSET))(this, BF834F5665C88EA2, FCA4B99E91E47FFB);
		}

		::Mono::Math::BigInteger* Pow_1(::System::UInt32 E127E220E7FA5ED0, ::Mono::Math::BigInteger* EAF19D4D056BEEFA)
		{
			return ((::Mono::Math::BigInteger*(*)(::PVOID, ::System::UInt32, ::Mono::Math::BigInteger*))((::PBYTE)hIl2Cpp + MONO_MATH_BIGINTEGER_MODULUSRING_POW_1_OFFSET))(this, E127E220E7FA5ED0, EAF19D4D056BEEFA);
		}
	};
}
