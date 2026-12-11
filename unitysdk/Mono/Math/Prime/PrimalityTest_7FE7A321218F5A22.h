#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Mono/Math/Prime/ConfidenceFactor_0966535D9A2748BB.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace Mono::Math { class BigInteger_821B0E592E34FD96; }
namespace System { class Object; }

#define MONO_MATH_PRIME_PRIMALITYTEST_7FE7A321218F5A22_INVOKE_OFFSET UNITYSDK_OFFSET(0x1413A410)
#define MONO_MATH_PRIME_PRIMALITYTEST_7FE7A321218F5A22__CTOR_OFFSET UNITYSDK_OFFSET(0x1413A420)

namespace Mono::Math::Prime
{
	inline static constexpr unsigned int PrimalityTest_7FE7A321218F5A22_TypeDefinitionIndex = 58996;

	class PrimalityTest_7FE7A321218F5A22 : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + MONO_MATH_PRIME_PRIMALITYTEST_7FE7A321218F5A22__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Boolean Invoke(::Mono::Math::BigInteger_821B0E592E34FD96* B968EA81E1463445, ::Mono::Math::Prime::ConfidenceFactor_0966535D9A2748BB E4BD709910A704EC)
		{
			return ((::System::Boolean(*)(::PVOID, ::Mono::Math::BigInteger_821B0E592E34FD96*, ::Mono::Math::Prime::ConfidenceFactor_0966535D9A2748BB))((::PBYTE)hIl2Cpp + MONO_MATH_PRIME_PRIMALITYTEST_7FE7A321218F5A22_INVOKE_OFFSET))(this, B968EA81E1463445, E4BD709910A704EC);
		}
	};
}
