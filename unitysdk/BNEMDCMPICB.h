#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OEJPBOGADED.h"
#include "unitysdk/System/Object.h"

class GABEPIGDFJC;

#define BNEMDCMPICB_AFFDDFIPBMK_OFFSET UNITYSDK_OFFSET(0x1747BDD0)
#define BNEMDCMPICB_EMPHPJCHFOM_OFFSET UNITYSDK_OFFSET(0x1747BE80)
#define BNEMDCMPICB_IKHENILKCIG_OFFSET UNITYSDK_OFFSET(0x1747BAE0)
#define BNEMDCMPICB_OLCNOHFOOAE_OFFSET UNITYSDK_OFFSET(0x1747BC90)
#define BNEMDCMPICB_PONAMECEMMF_OFFSET UNITYSDK_OFFSET(0x1747BDF0)
#define BNEMDCMPICB__CTOR_OFFSET UNITYSDK_OFFSET(0x1747BAD0)

inline static constexpr unsigned int BNEMDCMPICB_TypeDefinitionIndex = 68773;

class BNEMDCMPICB : public ::System::Object
{
public:
	::GABEPIGDFJC* JHGIBLBPCCG; // 0x10
	::System::Int64 HENKHJGMLCM; // 0x18
	::OEJPBOGADED HOGBGHHADNN; // 0x20
	::System::Int32 DELJCCCKMGO; // 0x24
	::System::Int32 OOBIDKOBEBE; // 0x28
	::System::Byte _padding0[0x4];
	::System::UInt64 KDHLANDOBJD; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNEMDCMPICB__CTOR_OFFSET))(this);
	}

	::System::Int32 IKHENILKCIG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BNEMDCMPICB_IKHENILKCIG_OFFSET))(this);
	}

	::System::Int32 AFFDDFIPBMK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BNEMDCMPICB_AFFDDFIPBMK_OFFSET))(this);
	}

	::System::Boolean PONAMECEMMF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BNEMDCMPICB_PONAMECEMMF_OFFSET))(this);
	}

	::System::Int32 EMPHPJCHFOM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BNEMDCMPICB_EMPHPJCHFOM_OFFSET))(this);
	}

	::GABEPIGDFJC* OLCNOHFOOAE()
	{
		return ((::GABEPIGDFJC*(*)(::PVOID))((::PBYTE)hIl2Cpp + BNEMDCMPICB_OLCNOHFOOAE_OFFSET))(this);
	}
};
