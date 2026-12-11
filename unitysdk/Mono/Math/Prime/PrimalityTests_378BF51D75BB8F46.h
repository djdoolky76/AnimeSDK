#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Mono/Math/Prime/ConfidenceFactor_0966535D9A2748BB.h"
#include "unitysdk/System/Object.h"

namespace Mono::Math { class BigInteger_821B0E592E34FD96; }

#define MONO_MATH_PRIME_PRIMALITYTESTS_378BF51D75BB8F46_GETSPPROUNDS_OFFSET UNITYSDK_OFFSET(0x1412AC70)
#define MONO_MATH_PRIME_PRIMALITYTESTS_378BF51D75BB8F46_RABINMILLERTEST_OFFSET UNITYSDK_OFFSET(0x1412A7E0)

namespace Mono::Math::Prime
{
	inline static constexpr unsigned int PrimalityTests_378BF51D75BB8F46_TypeDefinitionIndex = 58941;

	class PrimalityTests_378BF51D75BB8F46 : public ::System::Object
	{
	public:
		static ::System::Boolean RabinMillerTest(::Mono::Math::BigInteger_821B0E592E34FD96* FE6160C56CD6FF71, ::Mono::Math::Prime::ConfidenceFactor_0966535D9A2748BB E4BD709910A704EC)
		{
			return ((::System::Boolean(*)(::Mono::Math::BigInteger_821B0E592E34FD96*, ::Mono::Math::Prime::ConfidenceFactor_0966535D9A2748BB))((::PBYTE)hIl2Cpp + MONO_MATH_PRIME_PRIMALITYTESTS_378BF51D75BB8F46_RABINMILLERTEST_OFFSET))(FE6160C56CD6FF71, E4BD709910A704EC);
		}

		static ::System::Int32 GetSPPRounds(::Mono::Math::BigInteger_821B0E592E34FD96* B968EA81E1463445, ::Mono::Math::Prime::ConfidenceFactor_0966535D9A2748BB E4BD709910A704EC)
		{
			return ((::System::Int32(*)(::Mono::Math::BigInteger_821B0E592E34FD96*, ::Mono::Math::Prime::ConfidenceFactor_0966535D9A2748BB))((::PBYTE)hIl2Cpp + MONO_MATH_PRIME_PRIMALITYTESTS_378BF51D75BB8F46_GETSPPROUNDS_OFFSET))(B968EA81E1463445, E4BD709910A704EC);
		}
	};
}
