#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AAKADOJGHNL.h"
#include "unitysdk/DFEEOJCFDOO.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/EventSystems/RaycastResult.h"

#define LHCICEHJLKN__CTOR_OFFSET UNITYSDK_OFFSET(0x8457E0)

inline static constexpr unsigned int LHCICEHJLKN_TypeDefinitionIndex = 84053;

struct alignas(4) LHCICEHJLKN
{
	::AAKADOJGHNL AGFOIPONPCM; // 0x10
	::DFEEOJCFDOO AFOFPABIDKL; // 0x14
	::UnityEngine::EventSystems::RaycastResult JHPBMACDPAI; // 0x18
	::UnityEngine::EventSystems::RaycastResult NCCKLNMBFIO; // 0x60
	::System::Boolean KLHFAFGKNPG; // 0xA8
	::System::Byte _padding0[0x3];
	::System::Int32 IOCMHACJJKK; // 0xAC

	::System::Void _ctor(::AAKADOJGHNL KBOLAOHHOPB, ::DFEEOJCFDOO DNAJPNGGKGF, ::UnityEngine::EventSystems::RaycastResult DDIBPOIPKKM, ::UnityEngine::EventSystems::RaycastResult IPONNFJIBCF, ::System::Boolean KNAFIDMKPOD, ::System::Int32 FPNPGJGENLP)
	{
		return ((::System::Void(*)(::PVOID, ::AAKADOJGHNL, ::DFEEOJCFDOO, ::UnityEngine::EventSystems::RaycastResult, ::UnityEngine::EventSystems::RaycastResult, ::System::Boolean, ::System::Int32))((::PBYTE)hIl2Cpp + LHCICEHJLKN__CTOR_OFFSET))(this, KBOLAOHHOPB, DNAJPNGGKGF, DDIBPOIPKKM, IPONNFJIBCF, KNAFIDMKPOD, FPNPGJGENLP);
	}
};
