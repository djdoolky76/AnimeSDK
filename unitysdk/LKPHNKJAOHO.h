#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MPJCNIBHJNE.h"
#include "unitysdk/NodeGraph/VariantUnion.h"

class DLMOFOEEENC;
class JCLOKDEPJPI;
class OMAEGAOCBAK;

#define LKPHNKJAOHO_ALGFBEPKEJJ_OFFSET UNITYSDK_OFFSET(0x13F55120)
#define LKPHNKJAOHO_CEBPHEPGIJH_OFFSET UNITYSDK_OFFSET(0x13F54D80)
#define LKPHNKJAOHO_KBGNNHEABOH_OFFSET UNITYSDK_OFFSET(0x13F54CF0)
#define LKPHNKJAOHO_LKEDAKMBAMB_OFFSET UNITYSDK_OFFSET(0x13F54F90)
#define LKPHNKJAOHO_NKEILJJBOKB_OFFSET UNITYSDK_OFFSET(0x13F54FF0)
#define LKPHNKJAOHO_OHOBJEIBABE_OFFSET UNITYSDK_OFFSET(0x13F549D0)
#define LKPHNKJAOHO__CTOR_OFFSET UNITYSDK_OFFSET(0x13F549C0)

inline static constexpr unsigned int LKPHNKJAOHO_TypeDefinitionIndex = 76244;

class LKPHNKJAOHO : public ::MPJCNIBHJNE
{
public:
	::OMAEGAOCBAK* CAPKHEMJFDF; // 0xC0
	::System::UInt32 NAOOJMBJMCH; // 0xC8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LKPHNKJAOHO__CTOR_OFFSET))(this);
	}

	::System::Boolean OHOBJEIBABE(::System::Boolean NDIGDCFEJGE)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + LKPHNKJAOHO_OHOBJEIBABE_OFFSET))(this, NDIGDCFEJGE);
	}

	::System::Void CEBPHEPGIJH(::JCLOKDEPJPI* CHFHHPDACPO)
	{
		return ((::System::Void(*)(::PVOID, ::JCLOKDEPJPI*))((::PBYTE)hIl2Cpp + LKPHNKJAOHO_CEBPHEPGIJH_OFFSET))(this, CHFHHPDACPO);
	}

	::System::Void NKEILJJBOKB(::DLMOFOEEENC* HBJOMBHDEDL, ::NodeGraph::VariantUnion NEHBKNAHKAA, ::System::Int32 HJMOHGNCGOO)
	{
		return ((::System::Void(*)(::PVOID, ::DLMOFOEEENC*, ::NodeGraph::VariantUnion, ::System::Int32))((::PBYTE)hIl2Cpp + LKPHNKJAOHO_NKEILJJBOKB_OFFSET))(this, HBJOMBHDEDL, NEHBKNAHKAA, HJMOHGNCGOO);
	}

	::System::Void ALGFBEPKEJJ(::OMAEGAOCBAK* LNHBBBJHJAP)
	{
		return ((::System::Void(*)(::PVOID, ::OMAEGAOCBAK*))((::PBYTE)hIl2Cpp + LKPHNKJAOHO_ALGFBEPKEJJ_OFFSET))(this, LNHBBBJHJAP);
	}

	::System::Boolean LKEDAKMBAMB()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LKPHNKJAOHO_LKEDAKMBAMB_OFFSET))(this);
	}

	::System::UInt32 KBGNNHEABOH()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + LKPHNKJAOHO_KBGNNHEABOH_OFFSET))(this);
	}
};
