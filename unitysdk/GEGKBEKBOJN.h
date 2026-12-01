#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BOADIGBALMH.h"
#include "unitysdk/EIHHLIEBPCL.h"
#include "unitysdk/NPCLADDGMAO.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/KPMPOLPGHIF.h"
#include "unitysdk/UnityEngine/Animations/AnimationStream.h"

#define GEGKBEKBOJN_BACLLFJEBPJ_OFFSET UNITYSDK_OFFSET(0x88DB10)
#define GEGKBEKBOJN_PPFGMLPJOJM_OFFSET UNITYSDK_OFFSET(0x88DAE0)
#define GEGKBEKBOJN__CCTOR_OFFSET UNITYSDK_OFFSET(0x1C62A5D0)
#define GEGKBEKBOJN__CTOR_OFFSET UNITYSDK_OFFSET(0x88DA60)

inline static constexpr unsigned int GEGKBEKBOJN_TypeDefinitionIndex = 56701;

struct alignas(4) GEGKBEKBOJN
{
	static ::GEGKBEKBOJN* StaticGet_OHKEJAAEFID()
	{
		return (::GEGKBEKBOJN*)Il2CppClass::FromTypeDefinitionIndex(GEGKBEKBOJN_TypeDefinitionIndex)->GetStaticField(0xAFA0);
	}
	::BOADIGBALMH MHLNMKBEOGN; // 0x10
	::NPCLADDGMAO AFMJKLDAFCA; // 0x60
	::EIHHLIEBPCL IBABNPJONJN; // 0x90

	::System::Void _ctor(::BOADIGBALMH HIKEHCENBJA, ::NPCLADDGMAO FDEMPCBEGAA, ::EIHHLIEBPCL KKCAFFKKKLB)
	{
		return ((::System::Void(*)(::PVOID, ::BOADIGBALMH, ::NPCLADDGMAO, ::EIHHLIEBPCL))((::PBYTE)hIl2Cpp + GEGKBEKBOJN__CTOR_OFFSET))(this, HIKEHCENBJA, FDEMPCBEGAA, KKCAFFKKKLB);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GEGKBEKBOJN__CCTOR_OFFSET))();
	}

	::System::Boolean PPFGMLPJOJM()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GEGKBEKBOJN_PPFGMLPJOJM_OFFSET))(this);
	}

	::System::Single BACLLFJEBPJ(::KPMPOLPGHIF HNKPIJBBEMN, ::UnityEngine::Animations::AnimationStream MBMFEGPFAHA, ::System::Single AAAHGNDPJFJ)
	{
		return ((::System::Single(*)(::PVOID, ::KPMPOLPGHIF, ::UnityEngine::Animations::AnimationStream, ::System::Single))((::PBYTE)hIl2Cpp + GEGKBEKBOJN_BACLLFJEBPJ_OFFSET))(this, HNKPIJBBEMN, MBMFEGPFAHA, AAAHGNDPJFJ);
	}
};
