#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AJKGCEKPALL.h"
#include "unitysdk/MoleMole/FlowCanvas/Nodes/AIParamType.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/MEPCLABEJOI.h"

namespace System { class String; }

#define APDHIOMMALO_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0x7E7D80)
#define APDHIOMMALO_BGNLOBEDJOK_OFFSET UNITYSDK_OFFSET(0x7E7CC0)
#define APDHIOMMALO_HGCMINMBBHH_OFFSET UNITYSDK_OFFSET(0x7E7D10)
#define APDHIOMMALO_JNBNIMCOONC_OFFSET UNITYSDK_OFFSET(0x7E7C70)
#define APDHIOMMALO_KGHOPJPPLLM_OFFSET UNITYSDK_OFFSET(0x7E7C20)
#define APDHIOMMALO_OMOEIAPDPHN_OFFSET UNITYSDK_OFFSET(0x7E7D30)
#define APDHIOMMALO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7E7C10)

inline static constexpr unsigned int APDHIOMMALO_TypeDefinitionIndex = 41574;

struct alignas(8) APDHIOMMALO
{
	::AJKGCEKPALL CFADIPFADID; // 0x10
	::MoleMole::FlowCanvas::Nodes::AIParamType FCKDDCLBNPN; // 0x14
	::System::Boolean HNAIHDLENEB; // 0x18
	::System::Byte _padding0[0x3];
	::System::Int32 IKLHMIBGKDM; // 0x1C
	::System::Single JKEIJBFMIGF; // 0x20
	::System::Byte _padding1[0x4];
	::System::String* PFNJAGCOMDH; // 0x28

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + APDHIOMMALO_TOSTRING_OFFSET))(this);
	}

	::System::Boolean KGHOPJPPLLM()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + APDHIOMMALO_KGHOPJPPLLM_OFFSET))(this);
	}

	::System::Boolean JNBNIMCOONC()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + APDHIOMMALO_JNBNIMCOONC_OFFSET))(this);
	}

	::System::Boolean BGNLOBEDJOK()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + APDHIOMMALO_BGNLOBEDJOK_OFFSET))(this);
	}

	::MEPCLABEJOI HGCMINMBBHH()
	{
		return ((::MEPCLABEJOI(*)(::PVOID))((::PBYTE)hIl2Cpp + APDHIOMMALO_HGCMINMBBHH_OFFSET))(this);
	}

	::System::Boolean OMOEIAPDPHN()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + APDHIOMMALO_OMOEIAPDPHN_OFFSET))(this);
	}

	::System::String* BAFJFFOCDAC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + APDHIOMMALO_BAFJFFOCDAC_OFFSET))(this);
	}
};
