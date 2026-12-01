#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/DisplayCase/DisplayBaseTransformData.h"
#include "unitysdk/ONBEOBKEELI.h"
#include "unitysdk/System/Object.h"

class JLHLFBPGJEG;
class OGAAOLMGEIL;

#define OAFIGEIINDN_CBBPNIDAHEP_OFFSET UNITYSDK_OFFSET(0x15024A30)
#define OAFIGEIINDN_FGJPENAGGFM_OFFSET UNITYSDK_OFFSET(0x15024AC0)
#define OAFIGEIINDN_JJHDMDCFLNF_OFFSET UNITYSDK_OFFSET(0x150249A0)
#define OAFIGEIINDN__CTOR_OFFSET UNITYSDK_OFFSET(0x15024B70)

inline static constexpr unsigned int OAFIGEIINDN_TypeDefinitionIndex = 58543;

class OAFIGEIINDN : public ::System::Object
{
public:
	::JLHLFBPGJEG* HNLDGLCEGKG; // 0x10
	::ONBEOBKEELI DNAJPNGGKGF; // 0x18
	::MoleMole::DisplayCase::DisplayBaseTransformData BLMHNOMOJGF; // 0x1C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OAFIGEIINDN__CTOR_OFFSET))(this);
	}

	::System::Void JJHDMDCFLNF(::OGAAOLMGEIL* NLIGAOIEMNM)
	{
		return ((::System::Void(*)(::PVOID, ::OGAAOLMGEIL*))((::PBYTE)hIl2Cpp + OAFIGEIINDN_JJHDMDCFLNF_OFFSET))(this, NLIGAOIEMNM);
	}

	::System::Void CBBPNIDAHEP(::OGAAOLMGEIL* NLIGAOIEMNM)
	{
		return ((::System::Void(*)(::PVOID, ::OGAAOLMGEIL*))((::PBYTE)hIl2Cpp + OAFIGEIINDN_CBBPNIDAHEP_OFFSET))(this, NLIGAOIEMNM);
	}

	::System::Boolean FGJPENAGGFM(::OGAAOLMGEIL* NLIGAOIEMNM)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGAAOLMGEIL*))((::PBYTE)hIl2Cpp + OAFIGEIINDN_FGJPENAGGFM_OFFSET))(this, NLIGAOIEMNM);
	}
};
