#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

class DENDKKLABIH;
namespace System { class Action; }
namespace UnityEngine { class GameObject; }

#define DENDKKLABIH_KJMDABANMAC_FBDBLBJCLAD_OFFSET UNITYSDK_OFFSET(0x1705DA50)
#define DENDKKLABIH_KJMDABANMAC_GLIGAECHFPI_OFFSET UNITYSDK_OFFSET(0x1705DA20)
#define DENDKKLABIH_KJMDABANMAC_MMCPEHJEDFN_OFFSET UNITYSDK_OFFSET(0x1705DAC0)
#define DENDKKLABIH_KJMDABANMAC_OMLHCFDNNEL_OFFSET UNITYSDK_OFFSET(0x1705DAF0)
#define DENDKKLABIH_KJMDABANMAC__CTOR_OFFSET UNITYSDK_OFFSET(0x1705DA10)

inline static constexpr unsigned int DENDKKLABIH_KJMDABANMAC_TypeDefinitionIndex = 96771;

class DENDKKLABIH_KJMDABANMAC : public ::System::Object
{
public:
	::UnityEngine::GameObject* HHPFCHLEMPG; // 0x10
	::System::Action* NDJIPILJBAF; // 0x18
	::UnityEngine::GameObject* MIGJDLKIKHD; // 0x20
	::Foundation::AssetPath KLOECKFJHIJ; // 0x28
	::Foundation::AssetPath DKOOLHGGPNP; // 0x38
	::DENDKKLABIH* FNBOEMNMCMG; // 0x48
	::System::Boolean DOPDGBEPLED; // 0x50
	::System::Boolean GMDMICPEPDN; // 0x51

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DENDKKLABIH_KJMDABANMAC__CTOR_OFFSET))(this);
	}

	::System::Void GLIGAECHFPI(::Foundation::AssetPath JGJFKAOLPAO)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::AssetPath))((::PBYTE)hIl2Cpp + DENDKKLABIH_KJMDABANMAC_GLIGAECHFPI_OFFSET))(this, JGJFKAOLPAO);
	}

	::System::Void FBDBLBJCLAD(::UnityEngine::GameObject* HFPHMNJINKA, ::Foundation::AssetPath JPMFFAJLCIL)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*, ::Foundation::AssetPath))((::PBYTE)hIl2Cpp + DENDKKLABIH_KJMDABANMAC_FBDBLBJCLAD_OFFSET))(this, HFPHMNJINKA, JPMFFAJLCIL);
	}

	::System::Void MMCPEHJEDFN(::Foundation::AssetPath JGJFKAOLPAO)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::AssetPath))((::PBYTE)hIl2Cpp + DENDKKLABIH_KJMDABANMAC_MMCPEHJEDFN_OFFSET))(this, JGJFKAOLPAO);
	}

	::System::Void OMLHCFDNNEL(::UnityEngine::GameObject* IBNGOMGLLCD, ::Foundation::AssetPath JGJFKAOLPAO)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*, ::Foundation::AssetPath))((::PBYTE)hIl2Cpp + DENDKKLABIH_KJMDABANMAC_OMLHCFDNNEL_OFFSET))(this, IBNGOMGLLCD, JGJFKAOLPAO);
	}
};
