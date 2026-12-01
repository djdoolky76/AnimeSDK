#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace UnityEngine { class GameObject; }

#define HOKPIMLADKC_CHFKJPKMPIF_OFFSET UNITYSDK_OFFSET(0x188DE170)
#define HOKPIMLADKC_FJAJMOMHHBO_OFFSET UNITYSDK_OFFSET(0x188DE090)
#define HOKPIMLADKC_OEJIHAEBLAA_OFFSET UNITYSDK_OFFSET(0x188DE1D0)
#define HOKPIMLADKC__CTOR_OFFSET UNITYSDK_OFFSET(0x188DE080)

inline static constexpr unsigned int HOKPIMLADKC_TypeDefinitionIndex = 45958;

class HOKPIMLADKC : public ::System::Object
{
public:
	::UnityEngine::GameObject* HELPMOKPCBN; // 0x10
	::System::Boolean OHOLGCIKJFA; // 0x18
	::System::Byte _padding0[0x3];
	::System::Single DFNHBFCEJNP; // 0x1C
	::System::UInt32 CJDHHKACOIJ; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HOKPIMLADKC__CTOR_OFFSET))(this);
	}

	::System::Boolean FJAJMOMHHBO()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HOKPIMLADKC_FJAJMOMHHBO_OFFSET))(this);
	}

	::System::Void OEJIHAEBLAA(::System::UInt32 HBCJGJNHJEF, ::UnityEngine::GameObject* JFAIHMOFIDD, ::UnityEngine::Vector3 FAMHCMKDHNF, ::UnityEngine::Vector3 GPFCLIJHAMB, ::System::Single NOIBMFMJHLC)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::UnityEngine::GameObject*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + HOKPIMLADKC_OEJIHAEBLAA_OFFSET))(this, HBCJGJNHJEF, JFAIHMOFIDD, FAMHCMKDHNF, GPFCLIJHAMB, NOIBMFMJHLC);
	}

	::System::Void CHFKJPKMPIF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HOKPIMLADKC_CHFKJPKMPIF_OFFSET))(this);
	}
};
