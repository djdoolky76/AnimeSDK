#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define AEFEEB03FA4904D4_AE389E396F27FDD9_OFFSET UNITYSDK_OFFSET(0x9F0F020)
#define AEFEEB03FA4904D4_B9DA213F825382A5_OFFSET UNITYSDK_OFFSET(0x9F0F010)
#define AEFEEB03FA4904D4_F3AF4C5C7A7391A2_OFFSET UNITYSDK_OFFSET(0x9F0F050)
#define AEFEEB03FA4904D4_FEAE9BE641E8B409_OFFSET UNITYSDK_OFFSET(0x9F0F040)
#define AEFEEB03FA4904D4__CTOR_OFFSET UNITYSDK_OFFSET(0x9F0F060)

inline static constexpr unsigned int AEFEEB03FA4904D4_TypeDefinitionIndex = 23379;

struct alignas(4) AEFEEB03FA4904D4
{
	::System::Int32 EE91C0CC0CFB163C; // 0x10
	::UnityEngine::Vector3 F5CF3743491CE545; // 0x14
	::System::Single B6C9D6E28519EE55; // 0x20

	::System::Void _ctor(::System::Int32 A49D34EC4D431153, ::UnityEngine::Vector3 ACA966A3D546B90C, ::System::Single A3C388C060CEEA89)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + AEFEEB03FA4904D4__CTOR_OFFSET))(this, A49D34EC4D431153, ACA966A3D546B90C, A3C388C060CEEA89);
	}

	::System::Single B9DA213F825382A5()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + AEFEEB03FA4904D4_B9DA213F825382A5_OFFSET))(this);
	}

	::UnityEngine::Vector3 AE389E396F27FDD9()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + AEFEEB03FA4904D4_AE389E396F27FDD9_OFFSET))(this);
	}

	::System::Int32 FEAE9BE641E8B409()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AEFEEB03FA4904D4_FEAE9BE641E8B409_OFFSET))(this);
	}

	::System::Boolean F3AF4C5C7A7391A2()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AEFEEB03FA4904D4_F3AF4C5C7A7391A2_OFFSET))(this);
	}
};
