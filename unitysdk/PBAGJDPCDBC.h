#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define PBAGJDPCDBC_ECMIFIDIENH_OFFSET UNITYSDK_OFFSET(0x1C5E4830)
#define PBAGJDPCDBC_FIIAPAOGDHB_OFFSET UNITYSDK_OFFSET(0x1C5E4850)
#define PBAGJDPCDBC_FNNNOFFOKFG_OFFSET UNITYSDK_OFFSET(0x1C5E4640)
#define PBAGJDPCDBC_IEDCBNDGCIG_OFFSET UNITYSDK_OFFSET(0x1C5E47E0)
#define PBAGJDPCDBC_JMMIDONEEKI_OFFSET UNITYSDK_OFFSET(0x1C5E4790)
#define PBAGJDPCDBC_LDLMHAIPHFO_OFFSET UNITYSDK_OFFSET(0x1C5E4840)
#define PBAGJDPCDBC_LHBJMJFBHOJ_OFFSET UNITYSDK_OFFSET(0x1C5E4860)
#define PBAGJDPCDBC_MPKHBALBDFA_OFFSET UNITYSDK_OFFSET(0x1C5E4880)
#define PBAGJDPCDBC_PAPGMLOPLKL_OFFSET UNITYSDK_OFFSET(0x1C5E4870)
#define PBAGJDPCDBC__CTOR_OFFSET UNITYSDK_OFFSET(0x1C5E45C0)

inline static constexpr unsigned int PBAGJDPCDBC_TypeDefinitionIndex = 73999;

class PBAGJDPCDBC : public ::System::Object
{
public:
	::System::Single KFGFANPKBEH; // 0x10
	::System::Single OLIKDDMIBCA; // 0x14
	::UnityEngine::Quaternion MAPGADNJNOA; // 0x18
	::System::Single MGNOLFMACOM; // 0x28
	::System::Single EOMFNNBMPND; // 0x2C
	::UnityEngine::Vector3 LPJFMNJEBFP; // 0x30

	::System::Void _ctor(::UnityEngine::Vector3 JCENFCMOACH, ::UnityEngine::Quaternion AKGLNEIJBMM, ::System::Single NBFIDDEKJPC, ::System::Single DGPNOPLCPFC, ::System::Single KIFKAKMCGBD, ::System::Single CCAIHHMAIOG)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + PBAGJDPCDBC__CTOR_OFFSET))(this, JCENFCMOACH, AKGLNEIJBMM, NBFIDDEKJPC, DGPNOPLCPFC, KIFKAKMCGBD, CCAIHHMAIOG);
	}

	::System::Boolean FNNNOFFOKFG(::UnityEngine::Vector3 FAMHCMKDHNF, ::System::Boolean BHIBMJNPMML)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3, ::System::Boolean))((::PBYTE)hIl2Cpp + PBAGJDPCDBC_FNNNOFFOKFG_OFFSET))(this, FAMHCMKDHNF, BHIBMJNPMML);
	}

	::System::Single ECMIFIDIENH()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + PBAGJDPCDBC_ECMIFIDIENH_OFFSET))(this);
	}

	::UnityEngine::Quaternion LDLMHAIPHFO()
	{
		return ((::UnityEngine::Quaternion(*)(::PVOID))((::PBYTE)hIl2Cpp + PBAGJDPCDBC_LDLMHAIPHFO_OFFSET))(this);
	}

	::System::Single JMMIDONEEKI()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + PBAGJDPCDBC_JMMIDONEEKI_OFFSET))(this);
	}

	::System::Single FIIAPAOGDHB()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + PBAGJDPCDBC_FIIAPAOGDHB_OFFSET))(this);
	}

	::System::Single IEDCBNDGCIG()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + PBAGJDPCDBC_IEDCBNDGCIG_OFFSET))(this);
	}

	::System::Single LHBJMJFBHOJ()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + PBAGJDPCDBC_LHBJMJFBHOJ_OFFSET))(this);
	}

	::System::Single PAPGMLOPLKL()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + PBAGJDPCDBC_PAPGMLOPLKL_OFFSET))(this);
	}

	::UnityEngine::Vector3 MPKHBALBDFA()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + PBAGJDPCDBC_MPKHBALBDFA_OFFSET))(this);
	}
};
