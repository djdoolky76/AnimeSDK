#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace SmoothShakePro { class ShakeBase; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define SMOOTHSHAKEPRO_SMOOTHSHAKERANDOMIZER_GETRANDOM_OFFSET UNITYSDK_OFFSET(0xD8D6170)
#define SMOOTHSHAKEPRO_SMOOTHSHAKERANDOMIZER_RANDOMIZE_1_OFFSET UNITYSDK_OFFSET(0xD8D61C0)
#define SMOOTHSHAKEPRO_SMOOTHSHAKERANDOMIZER_RANDOMIZE_OFFSET UNITYSDK_OFFSET(0xD8D6190)
#define SMOOTHSHAKEPRO_SMOOTHSHAKERANDOMIZER__CTOR_OFFSET UNITYSDK_OFFSET(0xD8D6150)

namespace SmoothShakePro
{
	inline static constexpr unsigned int SmoothShakeRandomizer_TypeDefinitionIndex = 60340;

	class SmoothShakeRandomizer : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Single randomAmplitude; // 0x20
		::System::Single randomFrequency; // 0x24
		::System::Single randomOffset; // 0x28
		::System::Single randomPhase; // 0x2C
		::System::Boolean randomizeAxisEvenly; // 0x30
		::System::Byte _padding0[0x7];
		::System::Collections::Generic::List_1<::SmoothShakePro::ShakeBase*>* shakes; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SMOOTHSHAKERANDOMIZER__CTOR_OFFSET))(this);
		}

		::System::Single GetRandom(::System::Single A24E824A6DD3345D)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SMOOTHSHAKERANDOMIZER_GETRANDOM_OFFSET))(this, A24E824A6DD3345D);
		}

		::System::Void Randomize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SMOOTHSHAKERANDOMIZER_RANDOMIZE_OFFSET))(this);
		}

		::System::Void Randomize_1(::System::Single B05F631D008915FC, ::System::Single B17B98E70E47C644, ::System::Single B7146AC2744096ED, ::System::Single F4C69429DB606C44)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SMOOTHSHAKERANDOMIZER_RANDOMIZE_1_OFFSET))(this, B05F631D008915FC, B17B98E70E47C644, B7146AC2744096ED, F4C69429DB606C44);
		}
	};
}
