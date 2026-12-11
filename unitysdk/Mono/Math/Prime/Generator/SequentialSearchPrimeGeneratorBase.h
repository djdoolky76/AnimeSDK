#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Mono/Math/Prime/Generator/PrimeGeneratorBase.h"

namespace Mono::Math { class BigInteger; }
namespace System { class Object; }

#define MONO_MATH_PRIME_GENERATOR_SEQUENTIALSEARCHPRIMEGENERATORBASE_GENERATENEWPRIME_1_OFFSET UNITYSDK_OFFSET(0x1420B2B0)
#define MONO_MATH_PRIME_GENERATOR_SEQUENTIALSEARCHPRIMEGENERATORBASE_GENERATENEWPRIME_OFFSET UNITYSDK_OFFSET(0x1420B290)
#define MONO_MATH_PRIME_GENERATOR_SEQUENTIALSEARCHPRIMEGENERATORBASE_GENERATESEARCHBASE_OFFSET UNITYSDK_OFFSET(0x1420B7C0)
#define MONO_MATH_PRIME_GENERATOR_SEQUENTIALSEARCHPRIMEGENERATORBASE_ISPRIMEACCEPTABLE_OFFSET UNITYSDK_OFFSET(0x1420B7B0)
#define MONO_MATH_PRIME_GENERATOR_SEQUENTIALSEARCHPRIMEGENERATORBASE__CTOR_OFFSET UNITYSDK_OFFSET(0x1420B790)

namespace Mono::Math::Prime::Generator
{
	inline static constexpr unsigned int SequentialSearchPrimeGeneratorBase_TypeDefinitionIndex = 42235;

	class SequentialSearchPrimeGeneratorBase : public ::Mono::Math::Prime::Generator::PrimeGeneratorBase
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_MATH_PRIME_GENERATOR_SEQUENTIALSEARCHPRIMEGENERATORBASE__CTOR_OFFSET))(this);
		}

		::Mono::Math::BigInteger* GenerateNewPrime(::System::Int32 FD47768B20C74EC5)
		{
			return ((::Mono::Math::BigInteger*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MONO_MATH_PRIME_GENERATOR_SEQUENTIALSEARCHPRIMEGENERATORBASE_GENERATENEWPRIME_OFFSET))(this, FD47768B20C74EC5);
		}

		::Mono::Math::BigInteger* GenerateNewPrime_1(::System::Int32 FD47768B20C74EC5, ::System::Object* EFF8DE3240CAF48C)
		{
			return ((::Mono::Math::BigInteger*(*)(::PVOID, ::System::Int32, ::System::Object*))((::PBYTE)hIl2Cpp + MONO_MATH_PRIME_GENERATOR_SEQUENTIALSEARCHPRIMEGENERATORBASE_GENERATENEWPRIME_1_OFFSET))(this, FD47768B20C74EC5, EFF8DE3240CAF48C);
		}

		::System::Boolean IsPrimeAcceptable(::Mono::Math::BigInteger* B968EA81E1463445, ::System::Object* EFF8DE3240CAF48C)
		{
			return ((::System::Boolean(*)(::PVOID, ::Mono::Math::BigInteger*, ::System::Object*))((::PBYTE)hIl2Cpp + MONO_MATH_PRIME_GENERATOR_SEQUENTIALSEARCHPRIMEGENERATORBASE_ISPRIMEACCEPTABLE_OFFSET))(this, B968EA81E1463445, EFF8DE3240CAF48C);
		}

		::Mono::Math::BigInteger* GenerateSearchBase(::System::Int32 FD47768B20C74EC5, ::System::Object* EFF8DE3240CAF48C)
		{
			return ((::Mono::Math::BigInteger*(*)(::PVOID, ::System::Int32, ::System::Object*))((::PBYTE)hIl2Cpp + MONO_MATH_PRIME_GENERATOR_SEQUENTIALSEARCHPRIMEGENERATORBASE_GENERATESEARCHBASE_OFFSET))(this, FD47768B20C74EC5, EFF8DE3240CAF48C);
		}
	};
}
