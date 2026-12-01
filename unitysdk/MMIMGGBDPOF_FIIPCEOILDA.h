#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/HFLECJCLMOM.h"

#define MMIMGGBDPOF_FIIPCEOILDA_NMLKPGHNBHD_OFFSET UNITYSDK_OFFSET(0x1360B8E0)
#define MMIMGGBDPOF_FIIPCEOILDA__CTOR_OFFSET UNITYSDK_OFFSET(0x1360B8D0)

inline static constexpr unsigned int MMIMGGBDPOF_FIIPCEOILDA_TypeDefinitionIndex = 62724;

class MMIMGGBDPOF_FIIPCEOILDA : public ::System::Object
{
public:
	::System::Int32 GDNBCIDDGGF; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MMIMGGBDPOF_FIIPCEOILDA__CTOR_OFFSET))(this);
	}

	::System::Boolean NMLKPGHNBHD(::HFLECJCLMOM FMFNCMCILOL)
	{
		return ((::System::Boolean(*)(::PVOID, ::HFLECJCLMOM))((::PBYTE)hIl2Cpp + MMIMGGBDPOF_FIIPCEOILDA_NMLKPGHNBHD_OFFSET))(this, FMFNCMCILOL);
	}
};
