#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HGJBHDJMDLD.h"
#include "unitysdk/HJHDHIOGGAI.h"

namespace System { class String; }

#define NLKJBCMLFCJ_DDDCLHLKADN_OFFSET UNITYSDK_OFFSET(0x1201FCB0)
#define NLKJBCMLFCJ_DIOPKEAFDNE_OFFSET UNITYSDK_OFFSET(0x1201FC50)
#define NLKJBCMLFCJ_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x1201FAF0)
#define NLKJBCMLFCJ_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x1201FD00)
#define NLKJBCMLFCJ_OELFAJPCGPB_OFFSET UNITYSDK_OFFSET(0x1201FB80)
#define NLKJBCMLFCJ_PNLDKGEFKFN_OFFSET UNITYSDK_OFFSET(0x1201FBE0)
#define NLKJBCMLFCJ__CCTOR_OFFSET UNITYSDK_OFFSET(0x1201FA70)
#define NLKJBCMLFCJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1201FAE0)

inline static constexpr unsigned int NLKJBCMLFCJ_TypeDefinitionIndex = 73119;

class NLKJBCMLFCJ : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x53; // 0x0
	::System::String* IPJGJBFAGCC; // 0x20
	::System::Single ALFHGOKJEKJ; // 0x28
	::System::Int32 LCBDMJGJDCG; // 0x2C
	::HGJBHDJMDLD JICBBPPJLIK; // 0x30
	::System::Boolean AGMFMDAOIGE; // 0x31

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NLKJBCMLFCJ__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLKJBCMLFCJ__CTOR_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLKJBCMLFCJ_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void OELFAJPCGPB(::System::String* NEMKIJAJPDC, ::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + NLKJBCMLFCJ_OELFAJPCGPB_OFFSET))(this, NEMKIJAJPDC, HNKPIJBBEMN);
	}

	::System::Void PNLDKGEFKFN(::System::String* NEMKIJAJPDC, ::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Single))((::PBYTE)hIl2Cpp + NLKJBCMLFCJ_PNLDKGEFKFN_OFFSET))(this, NEMKIJAJPDC, HNKPIJBBEMN);
	}

	::System::Void DIOPKEAFDNE(::System::String* NEMKIJAJPDC, ::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + NLKJBCMLFCJ_DIOPKEAFDNE_OFFSET))(this, NEMKIJAJPDC, HNKPIJBBEMN);
	}

	::System::Void DDDCLHLKADN(::System::String* NEMKIJAJPDC)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + NLKJBCMLFCJ_DDDCLHLKADN_OFFSET))(this, NEMKIJAJPDC);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLKJBCMLFCJ_KNGGFBIANFE_OFFSET))(this);
	}
};
