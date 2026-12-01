#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CDGKPPPFFFA_PLMLIKPLPIE;

#define CDGKPPPFFFA_JMDDLFLBALO_LKIHKGODKJG_OFFSET UNITYSDK_OFFSET(0x184890C0)
#define CDGKPPPFFFA_JMDDLFLBALO_NFFPLCBJBLC_OFFSET UNITYSDK_OFFSET(0x18489460)
#define CDGKPPPFFFA_JMDDLFLBALO__CTOR_OFFSET UNITYSDK_OFFSET(0x184890B0)

inline static constexpr unsigned int CDGKPPPFFFA_JMDDLFLBALO_TypeDefinitionIndex = 49034;

class CDGKPPPFFFA_JMDDLFLBALO : public ::System::Object
{
public:
	::CDGKPPPFFFA_PLMLIKPLPIE* JOKIHLJDNPP; // 0x10
	::System::Int32 PJFCCOGCGDJ; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDGKPPPFFFA_JMDDLFLBALO__CTOR_OFFSET))(this);
	}

	::System::Boolean LKIHKGODKJG()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CDGKPPPFFFA_JMDDLFLBALO_LKIHKGODKJG_OFFSET))(this);
	}

	::System::Void NFFPLCBJBLC(::System::Int32 LODGKPNOLLI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CDGKPPPFFFA_JMDDLFLBALO_NFFPLCBJBLC_OFFSET))(this, LODGKPNOLLI);
	}
};
