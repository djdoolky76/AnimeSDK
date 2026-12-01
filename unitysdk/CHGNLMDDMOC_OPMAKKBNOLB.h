#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }

#define CHGNLMDDMOC_OPMAKKBNOLB_BLOKIOLLCIG_OFFSET UNITYSDK_OFFSET(0x7EFAA0)
#define CHGNLMDDMOC_OPMAKKBNOLB_ICAIGJABKNB_OFFSET UNITYSDK_OFFSET(0x7EFAB0)
#define CHGNLMDDMOC_OPMAKKBNOLB_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x7EFAC0)
#define CHGNLMDDMOC_OPMAKKBNOLB_MKNFDNBLCAG_OFFSET UNITYSDK_OFFSET(0x7EFB10)

inline static constexpr unsigned int CHGNLMDDMOC_OPMAKKBNOLB_TypeDefinitionIndex = 86545;

struct alignas(8) CHGNLMDDMOC_OPMAKKBNOLB
{
	// static const ::System::Int32 IHLCCHJOAJE = 0x78; // 0x0
	::Il2CppArray<::System::Object*>* OHMCFCHGFCJ; // 0x10
	::System::Int32 DKFGAEAPKKK; // 0x18
	::System::Int32 IKNDBAKADML; // 0x1C
	::System::Int32 EKOMKEKACHJ; // 0x20

	::System::Void BLOKIOLLCIG(::System::Single EFNJHHIJOBF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CHGNLMDDMOC_OPMAKKBNOLB_BLOKIOLLCIG_OFFSET))(this, EFNJHHIJOBF);
	}

	::System::Single ICAIGJABKNB(::System::Single BMLABDOKNJP, ::System::Single EFNJHHIJOBF)
	{
		return ((::System::Single(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + CHGNLMDDMOC_OPMAKKBNOLB_ICAIGJABKNB_OFFSET))(this, BMLABDOKNJP, EFNJHHIJOBF);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHGNLMDDMOC_OPMAKKBNOLB_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void MKNFDNBLCAG(::System::Single LHPBAGCFALE, ::System::Single JMAPMNEBDEO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + CHGNLMDDMOC_OPMAKKBNOLB_MKNFDNBLCAG_OFFSET))(this, LHPBAGCFALE, JMAPMNEBDEO);
	}
};
