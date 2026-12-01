#pragma once
#include "unitysdk/unitysdk.h"

#define LGDPPHGEKAO_AOPGAPGMCDN_OFFSET UNITYSDK_OFFSET(0x15990170)
#define LGDPPHGEKAO_CHEIEHGGOAA_OFFSET UNITYSDK_OFFSET(0x159902D0)
#define LGDPPHGEKAO_IGDAAHGMIIC_OFFSET UNITYSDK_OFFSET(0x1598CFE0)
#define LGDPPHGEKAO_IOMGHCLEPCJ_OFFSET UNITYSDK_OFFSET(0x15993440)
#define LGDPPHGEKAO_OLKEELJDDCH_OFFSET UNITYSDK_OFFSET(0x159933B0)
#define LGDPPHGEKAO__CTOR_OFFSET UNITYSDK_OFFSET(0x1598CB50)

inline static constexpr unsigned int LGDPPHGEKAO_TypeDefinitionIndex = 73902;

class LGDPPHGEKAO
{
public:
	// static const ::System::Int32 NDHFPAICNAB = 0x186A0; // 0x0
	// static const ::System::String* NCKGJEIPGLN; // 0x0
	// static const ::System::String* KHCOLGADAMH; // 0x0
	// static const ::System::String* AHFIFIDKOPK; // 0x0
	// static const ::System::String* AEFGEADEHKE; // 0x0
	// static const ::System::String* LBGNDJDJBGB; // 0x0
	// static const ::System::String* NBKJEKCLJIP; // 0x0
	// static const ::System::String* IGCGMONJAED; // 0x0
	// static const ::System::String* DPIMAEANNLN; // 0x0
	// static const ::System::String* PKDEKCNHPDC; // 0x0
	// static const ::System::String* KJPEPBHMGHD; // 0x0
	// static const ::System::String* IHJNBCJBFBE; // 0x0
	// static const ::System::String* LMGEMHFPBDC; // 0x0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LGDPPHGEKAO__CTOR_OFFSET))(this);
	}

	::System::Void IGDAAHGMIIC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LGDPPHGEKAO_IGDAAHGMIIC_OFFSET))(this);
	}

	::System::Boolean CHEIEHGGOAA()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LGDPPHGEKAO_CHEIEHGGOAA_OFFSET))(this);
	}

	::System::Int32 AOPGAPGMCDN(::System::Int32 DBIKHDOBJHP, ::System::Int32 GHIKDHEMBLP)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + LGDPPHGEKAO_AOPGAPGMCDN_OFFSET))(this, DBIKHDOBJHP, GHIKDHEMBLP);
	}

	::System::Void OLKEELJDDCH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LGDPPHGEKAO_OLKEELJDDCH_OFFSET))(this);
	}

	::System::Boolean IOMGHCLEPCJ()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LGDPPHGEKAO_IOMGHCLEPCJ_OFFSET))(this);
	}
};
