#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2.h"

class CIGFLOBNFDF;

#define KJKPPJOHPNA_EGHGPHLBPDA_OFFSET UNITYSDK_OFFSET(0x18F45600)
#define KJKPPJOHPNA_GMDFEDLEPJM_OFFSET UNITYSDK_OFFSET(0x18F45700)
#define KJKPPJOHPNA_KLDPIPAMMIP_OFFSET UNITYSDK_OFFSET(0x18F456B0)
#define KJKPPJOHPNA_NEGCLLLAKAA_OFFSET UNITYSDK_OFFSET(0x18F455B0)
#define KJKPPJOHPNA_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x18F452B0)
#define KJKPPJOHPNA__CTOR_OFFSET UNITYSDK_OFFSET(0x18F451E0)

inline static constexpr unsigned int KJKPPJOHPNA_TypeDefinitionIndex = 50262;

class KJKPPJOHPNA : public ::System::Object
{
public:
	::CIGFLOBNFDF* DMLFBODCGLC; // 0x10
	::CIGFLOBNFDF* JOLAJGIAPEK; // 0x18
	::CIGFLOBNFDF* KHOHNOAIEEN; // 0x20
	::CIGFLOBNFDF* JCCNDMPBNDJ; // 0x28
	::CIGFLOBNFDF* GPCDBOEDLIL; // 0x30
	::CIGFLOBNFDF* FFLJFKJENKG; // 0x38
	::UnityEngine::Vector2 HNLNBGMELJB; // 0x40
	::System::Boolean PENGGKBMDEL; // 0x48
	::System::Boolean KBMEPBLFAMH; // 0x49
	::System::Boolean JJFEHAOCMIE; // 0x4A
	::System::Boolean CBAHBGGLKGB; // 0x4B
	::UnityEngine::Vector2 IPFEDOEAJJF; // 0x4C
	::System::Single BOLIIGILAHF; // 0x54
	::System::Single LLBCCLPMMJJ; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KJKPPJOHPNA__CTOR_OFFSET))(this);
	}

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KJKPPJOHPNA_OCBKAGJIFII_OFFSET))(this);
	}

	::System::Boolean NEGCLLLAKAA()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KJKPPJOHPNA_NEGCLLLAKAA_OFFSET))(this);
	}

	::System::Boolean EGHGPHLBPDA()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KJKPPJOHPNA_EGHGPHLBPDA_OFFSET))(this);
	}

	::System::Boolean GMDFEDLEPJM()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KJKPPJOHPNA_GMDFEDLEPJM_OFFSET))(this);
	}

	::System::Boolean KLDPIPAMMIP()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KJKPPJOHPNA_KLDPIPAMMIP_OFFSET))(this);
	}
};
