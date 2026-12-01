#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define DLHJIHILNNN_EPGALHFOEJG_OFFSET UNITYSDK_OFFSET(0x7DC9B0)
#define DLHJIHILNNN__CTOR_OFFSET UNITYSDK_OFFSET(0x78C1D0)

inline static constexpr unsigned int DLHJIHILNNN_TypeDefinitionIndex = 49479;

struct alignas(4) DLHJIHILNNN
{
	::System::UInt32 LHALDIHHLDF; // 0x10
	::System::Int32 AAPJHFDLMKG; // 0x14
	::System::Int32 FOEKHCEKGKL; // 0x18
	::System::Boolean IBGBLMIFEPH; // 0x1C

	::System::Void _ctor(::System::UInt32 KCFOHBJBEMA, ::System::Int32 PLCAOCGACCO, ::System::Int32 BELDBNMLMFB, ::System::Boolean NDBDEDHBGBL)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Int32, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + DLHJIHILNNN__CTOR_OFFSET))(this, KCFOHBJBEMA, PLCAOCGACCO, BELDBNMLMFB, NDBDEDHBGBL);
	}

	::System::Boolean EPGALHFOEJG()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DLHJIHILNNN_EPGALHFOEJG_OFFSET))(this);
	}
};
