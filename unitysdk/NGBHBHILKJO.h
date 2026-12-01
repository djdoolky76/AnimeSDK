#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BINCDPGPDDI.h"
#include "unitysdk/BOFIFHCGOAC.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Foundation/Unreal/FTransform.h"
#include "unitysdk/KLGDAGNCMGB.h"

class CKCBOGKCMMH;

#define NGBHBHILKJO_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x5C7360)
#define NGBHBHILKJO_CHLHDACEJCG_OFFSET UNITYSDK_OFFSET(0x5C73C0)
#define NGBHBHILKJO_EHGCOAIIGFN_OFFSET UNITYSDK_OFFSET(0x5C7360)
#define NGBHBHILKJO_IJJFBIMIPBJ_OFFSET UNITYSDK_OFFSET(0x5C7370)
#define NGBHBHILKJO_JGJAKAFHLCD_OFFSET UNITYSDK_OFFSET(0x4BDBF0)
#define NGBHBHILKJO_JMDDEGJBEFF_OFFSET UNITYSDK_OFFSET(0x5C73D0)
#define NGBHBHILKJO_LKLJGCNLMIO_OFFSET UNITYSDK_OFFSET(0x5C73E0)
#define NGBHBHILKJO_NHGDCDNNONN_OFFSET UNITYSDK_OFFSET(0x5C7460)
#define NGBHBHILKJO__CTOR_OFFSET UNITYSDK_OFFSET(0x5C7390)

inline static constexpr unsigned int NGBHBHILKJO_TypeDefinitionIndex = 65293;

struct alignas(8) NGBHBHILKJO
{
	::CKCBOGKCMMH* CKBOMHMGDEE; // 0x10
	::BINCDPGPDDI ONNOJPLDLEM; // 0x18
	::BOFIFHCGOAC JEGCLGBHDLL; // 0x44

	::System::Void _ctor(::CKCBOGKCMMH* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::CKCBOGKCMMH*))((::PBYTE)hIl2Cpp + NGBHBHILKJO__CTOR_OFFSET))(this, JFOCNGJBBPF);
	}

	::System::UInt32 BHPEICEOEGE()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + NGBHBHILKJO_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Boolean JGJAKAFHLCD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NGBHBHILKJO_JGJAKAFHLCD_OFFSET))(this);
	}

	::Foundation::Unreal::FTransform IJJFBIMIPBJ()
	{
		return ((::Foundation::Unreal::FTransform(*)(::PVOID))((::PBYTE)hIl2Cpp + NGBHBHILKJO_IJJFBIMIPBJ_OFFSET))(this);
	}

	::System::Boolean CHLHDACEJCG()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NGBHBHILKJO_CHLHDACEJCG_OFFSET))(this);
	}

	::System::Void JMDDEGJBEFF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGBHBHILKJO_JMDDEGJBEFF_OFFSET))(this);
	}

	::KLGDAGNCMGB LKLJGCNLMIO()
	{
		return ((::KLGDAGNCMGB(*)(::PVOID))((::PBYTE)hIl2Cpp + NGBHBHILKJO_LKLJGCNLMIO_OFFSET))(this);
	}

	::System::Boolean NHGDCDNNONN()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NGBHBHILKJO_NHGDCDNNONN_OFFSET))(this);
	}

	::System::UInt32 EHGCOAIIGFN()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + NGBHBHILKJO_EHGCOAIIGFN_OFFSET))(this);
	}
};
