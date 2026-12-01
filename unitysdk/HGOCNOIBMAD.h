#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class MonoLayoutElementProcessor;

#define HGOCNOIBMAD_CBKLCIHLEOA_OFFSET UNITYSDK_OFFSET(0x188BADA0)
#define HGOCNOIBMAD_GBAKHJANKIP_OFFSET UNITYSDK_OFFSET(0x188BA340)
#define HGOCNOIBMAD_GFCOPOEEKCD_OFFSET UNITYSDK_OFFSET(0x188BA3A0)
#define HGOCNOIBMAD_IKKMLKDEOKF_OFFSET UNITYSDK_OFFSET(0x188BA590)
#define HGOCNOIBMAD_KGAEGOEAKAL_OFFSET UNITYSDK_OFFSET(0x188BA460)
#define HGOCNOIBMAD_KIMEMCNJBKJ_OFFSET UNITYSDK_OFFSET(0x188BA750)
#define HGOCNOIBMAD_LFFMGABBBCM_OFFSET UNITYSDK_OFFSET(0x188BA400)
#define HGOCNOIBMAD_LIPKKGFIJKG_OFFSET UNITYSDK_OFFSET(0x188BA520)
#define HGOCNOIBMAD_NFCFPANEGFG_OFFSET UNITYSDK_OFFSET(0x188BA4C0)
#define HGOCNOIBMAD__CTOR_OFFSET UNITYSDK_OFFSET(0x188BA580)

inline static constexpr unsigned int HGOCNOIBMAD_TypeDefinitionIndex = 65216;

class HGOCNOIBMAD : public ::System::Object
{
public:
	::MonoLayoutElementProcessor* IOALONCJHOK; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HGOCNOIBMAD__CTOR_OFFSET))(this);
	}

	::System::Single GBAKHJANKIP(::System::Single DKGGFJDJOFI)
	{
		return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + HGOCNOIBMAD_GBAKHJANKIP_OFFSET))(this, DKGGFJDJOFI);
	}

	::System::Single GFCOPOEEKCD(::System::Single DKGGFJDJOFI)
	{
		return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + HGOCNOIBMAD_GFCOPOEEKCD_OFFSET))(this, DKGGFJDJOFI);
	}

	::System::Single LFFMGABBBCM(::System::Single DKGGFJDJOFI)
	{
		return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + HGOCNOIBMAD_LFFMGABBBCM_OFFSET))(this, DKGGFJDJOFI);
	}

	::System::Single KGAEGOEAKAL(::System::Single DKGGFJDJOFI)
	{
		return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + HGOCNOIBMAD_KGAEGOEAKAL_OFFSET))(this, DKGGFJDJOFI);
	}

	::System::Single NFCFPANEGFG(::System::Single DKGGFJDJOFI)
	{
		return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + HGOCNOIBMAD_NFCFPANEGFG_OFFSET))(this, DKGGFJDJOFI);
	}

	::System::Single LIPKKGFIJKG(::System::Single DKGGFJDJOFI)
	{
		return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + HGOCNOIBMAD_LIPKKGFIJKG_OFFSET))(this, DKGGFJDJOFI);
	}

	::System::Void IKKMLKDEOKF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HGOCNOIBMAD_IKKMLKDEOKF_OFFSET))(this);
	}

	::System::Void KIMEMCNJBKJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HGOCNOIBMAD_KIMEMCNJBKJ_OFFSET))(this);
	}

	::System::Void CBKLCIHLEOA(::MonoLayoutElementProcessor* EPGCCFDANPK)
	{
		return ((::System::Void(*)(::PVOID, ::MonoLayoutElementProcessor*))((::PBYTE)hIl2Cpp + HGOCNOIBMAD_CBKLCIHLEOA_OFFSET))(this, EPGCCFDANPK);
	}
};
