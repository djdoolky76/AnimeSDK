#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Mono/Math/Prime/ConfidenceFactor.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace Mono::Math { class BigInteger; }
namespace System { class Object; }

#define MONO_MATH_PRIME_PRIMALITYTEST_INVOKE_OFFSET UNITYSDK_OFFSET(0x141D1170)
#define MONO_MATH_PRIME_PRIMALITYTEST__CTOR_OFFSET UNITYSDK_OFFSET(0x141D1050)

namespace Mono::Math::Prime
{
	inline static constexpr unsigned int PrimalityTest_TypeDefinitionIndex = 42073;

	class PrimalityTest : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + MONO_MATH_PRIME_PRIMALITYTEST__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Boolean Invoke(::Mono::Math::BigInteger* B968EA81E1463445, ::Mono::Math::Prime::ConfidenceFactor E4BD709910A704EC)
		{
			return ((::System::Boolean(*)(::PVOID, ::Mono::Math::BigInteger*, ::Mono::Math::Prime::ConfidenceFactor))((::PBYTE)hIl2Cpp + MONO_MATH_PRIME_PRIMALITYTEST_INVOKE_OFFSET))(this, B968EA81E1463445, E4BD709910A704EC);
		}
	};
}
