#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GCLPBEAAMLK.h"

class CNHFCDBGCON;
namespace System { class EventArgs; }

#define DMECJFELMDM_APMJCPEDAME_OFFSET UNITYSDK_OFFSET(0x1707FDF0)
#define DMECJFELMDM_CCPPPBDPACG_OFFSET UNITYSDK_OFFSET(0x17080000)
#define DMECJFELMDM_CDNPDAMFFCO_OFFSET UNITYSDK_OFFSET(0x1707F870)
#define DMECJFELMDM_IEILGJJLEFK_OFFSET UNITYSDK_OFFSET(0x1707FAF0)
#define DMECJFELMDM_JBCIENPIDMP_OFFSET UNITYSDK_OFFSET(0x1707FEB0)
#define DMECJFELMDM_JHOGOGHBNJC_OFFSET UNITYSDK_OFFSET(0x1707FD30)
#define DMECJFELMDM_JOHFBEFPHLO_OFFSET UNITYSDK_OFFSET(0x1707FBB0)
#define DMECJFELMDM_KMDGNIMBJLJ_OFFSET UNITYSDK_OFFSET(0x170800C0)
#define DMECJFELMDM_MLHJJHINOBN_OFFSET UNITYSDK_OFFSET(0x1707FC70)
#define DMECJFELMDM_NCCMIEBFFIE_OFFSET UNITYSDK_OFFSET(0x1707FA30)
#define DMECJFELMDM_OJJJGFLLELB_OFFSET UNITYSDK_OFFSET(0x1707F2D0)
#define DMECJFELMDM_PGJBMALOKAD_OFFSET UNITYSDK_OFFSET(0x1707FF40)
#define DMECJFELMDM__CTOR_OFFSET UNITYSDK_OFFSET(0x1707F9A0)

inline static constexpr unsigned int DMECJFELMDM_TypeDefinitionIndex = 95085;

class DMECJFELMDM : public ::GCLPBEAAMLK
{
public:
	::CNHFCDBGCON* DNPFIFJDELH; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DMECJFELMDM__CTOR_OFFSET))(this);
	}

	::System::Void OJJJGFLLELB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DMECJFELMDM_OJJJGFLLELB_OFFSET))(this);
	}

	::System::Void CDNPDAMFFCO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DMECJFELMDM_CDNPDAMFFCO_OFFSET))(this);
	}

	::System::Void NCCMIEBFFIE(::System::EventArgs* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + DMECJFELMDM_NCCMIEBFFIE_OFFSET))(this, OOFOCBNMLHG);
	}

	::System::Void IEILGJJLEFK(::System::EventArgs* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + DMECJFELMDM_IEILGJJLEFK_OFFSET))(this, OOFOCBNMLHG);
	}

	::System::Void JOHFBEFPHLO(::System::EventArgs* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + DMECJFELMDM_JOHFBEFPHLO_OFFSET))(this, OOFOCBNMLHG);
	}

	::System::Void MLHJJHINOBN(::System::EventArgs* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + DMECJFELMDM_MLHJJHINOBN_OFFSET))(this, OOFOCBNMLHG);
	}

	::System::Void JHOGOGHBNJC(::System::EventArgs* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + DMECJFELMDM_JHOGOGHBNJC_OFFSET))(this, OOFOCBNMLHG);
	}

	::System::Void APMJCPEDAME(::System::EventArgs* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + DMECJFELMDM_APMJCPEDAME_OFFSET))(this, OOFOCBNMLHG);
	}

	::System::Void JBCIENPIDMP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DMECJFELMDM_JBCIENPIDMP_OFFSET))(this);
	}

	::System::Void PGJBMALOKAD(::System::EventArgs* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + DMECJFELMDM_PGJBMALOKAD_OFFSET))(this, OOFOCBNMLHG);
	}

	::System::Void CCPPPBDPACG(::System::EventArgs* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + DMECJFELMDM_CCPPPBDPACG_OFFSET))(this, OOFOCBNMLHG);
	}

	::System::Void KMDGNIMBJLJ(::System::EventArgs* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + DMECJFELMDM_KMDGNIMBJLJ_OFFSET))(this, OOFOCBNMLHG);
	}
};
