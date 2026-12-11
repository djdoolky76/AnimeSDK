#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Mono/Math/Prime/ConfidenceFactor.h"
#include "unitysdk/System/Object.h"

namespace Mono::Math { class BigInteger; }

#define MONO_MATH_PRIME_PRIMALITYTESTS_GETSPPROUNDS_OFFSET UNITYSDK_OFFSET(0x142F2E20)
#define MONO_MATH_PRIME_PRIMALITYTESTS_RABINMILLERTEST_OFFSET UNITYSDK_OFFSET(0x142F2870)
#define MONO_MATH_PRIME_PRIMALITYTESTS_SMALLPRIMESPPTEST_OFFSET UNITYSDK_OFFSET(0x142F24C0)
#define MONO_MATH_PRIME_PRIMALITYTESTS_TEST_OFFSET UNITYSDK_OFFSET(0x142F2480)

namespace Mono::Math::Prime
{
	inline static constexpr unsigned int PrimalityTests_TypeDefinitionIndex = 42826;

	class PrimalityTests : public ::System::Object
	{
	public:
		static ::System::Boolean Test(::Mono::Math::BigInteger* FE6160C56CD6FF71, ::Mono::Math::Prime::ConfidenceFactor E4BD709910A704EC)
		{
			return ((::System::Boolean(*)(::Mono::Math::BigInteger*, ::Mono::Math::Prime::ConfidenceFactor))((::PBYTE)hIl2Cpp + MONO_MATH_PRIME_PRIMALITYTESTS_TEST_OFFSET))(FE6160C56CD6FF71, E4BD709910A704EC);
		}

		static ::System::Int32 GetSPPRounds(::Mono::Math::BigInteger* B968EA81E1463445, ::Mono::Math::Prime::ConfidenceFactor E4BD709910A704EC)
		{
			return ((::System::Int32(*)(::Mono::Math::BigInteger*, ::Mono::Math::Prime::ConfidenceFactor))((::PBYTE)hIl2Cpp + MONO_MATH_PRIME_PRIMALITYTESTS_GETSPPROUNDS_OFFSET))(B968EA81E1463445, E4BD709910A704EC);
		}

		static ::System::Boolean RabinMillerTest(::Mono::Math::BigInteger* FE6160C56CD6FF71, ::Mono::Math::Prime::ConfidenceFactor E4BD709910A704EC)
		{
			return ((::System::Boolean(*)(::Mono::Math::BigInteger*, ::Mono::Math::Prime::ConfidenceFactor))((::PBYTE)hIl2Cpp + MONO_MATH_PRIME_PRIMALITYTESTS_RABINMILLERTEST_OFFSET))(FE6160C56CD6FF71, E4BD709910A704EC);
		}

		static ::System::Boolean SmallPrimeSppTest(::Mono::Math::BigInteger* B968EA81E1463445, ::Mono::Math::Prime::ConfidenceFactor E4BD709910A704EC)
		{
			return ((::System::Boolean(*)(::Mono::Math::BigInteger*, ::Mono::Math::Prime::ConfidenceFactor))((::PBYTE)hIl2Cpp + MONO_MATH_PRIME_PRIMALITYTESTS_SMALLPRIMESPPTEST_OFFSET))(B968EA81E1463445, E4BD709910A704EC);
		}
	};
}
