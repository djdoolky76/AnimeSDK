#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"
#include "unitysdk/IIDMNDOKMOO_OMDFAKOIILE.h"

namespace System { class String; }

#define IIDMNDOKMOO_DDIGBPNLHBD_OFFSET UNITYSDK_OFFSET(0x146F4600)
#define IIDMNDOKMOO_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x146F4480)
#define IIDMNDOKMOO_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x146F4510)
#define IIDMNDOKMOO_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x146F4380)
#define IIDMNDOKMOO_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x146F45A0)
#define IIDMNDOKMOO__CCTOR_OFFSET UNITYSDK_OFFSET(0x146F4400)
#define IIDMNDOKMOO__CTOR_OFFSET UNITYSDK_OFFSET(0x146F4470)

inline static constexpr unsigned int IIDMNDOKMOO_TypeDefinitionIndex = 77454;

class IIDMNDOKMOO : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x157; // 0x0
	::System::String* LOFDDLEGHFI; // 0x20
	::IIDMNDOKMOO_OMDFAKOIILE PHMDHAPANBN; // 0x28

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IIDMNDOKMOO__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IIDMNDOKMOO__CTOR_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IIDMNDOKMOO_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IIDMNDOKMOO_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IIDMNDOKMOO_KNGGFBIANFE_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::IIDMNDOKMOO_OMDFAKOIILE PHMDHAPANBN, ::System::String* LOFDDLEGHFI)
	{
		return ((::System::Void(*)(::PVOID, ::IIDMNDOKMOO_OMDFAKOIILE, ::System::String*))((::PBYTE)hIl2Cpp + IIDMNDOKMOO_PJPMNEMEHCJ_OFFSET))(this, PHMDHAPANBN, LOFDDLEGHFI);
	}

	::System::Void DDIGBPNLHBD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IIDMNDOKMOO_DDIGBPNLHBD_OFFSET))(this);
	}
};
