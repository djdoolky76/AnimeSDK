#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AIDGJPIAMCB.h"
#include "unitysdk/Foundation/ViewObject/GroupMemberIdentifier.h"
#include "unitysdk/IPFBIIPBGMJ.h"
#include "unitysdk/LFAAAABCDLD.h"
#include "unitysdk/LFPNEAMNFLG.h"
#include "unitysdk/System/ValueType.h"

namespace MoleMole { class InteractionSpecialParamBase; }
namespace System { class String; }

#define NELGDOLOLKM_AENILCDBDCM_OFFSET UNITYSDK_OFFSET(0x70F3C0)
#define NELGDOLOLKM_JJFDHBJIDOM_OFFSET UNITYSDK_OFFSET(0x70F370)
#define NELGDOLOLKM_JPHAEEPCLJL_OFFSET UNITYSDK_OFFSET(0x70F2C0)
#define NELGDOLOLKM_KLOIOCDONJE_OFFSET UNITYSDK_OFFSET(0x70F310)
#define NELGDOLOLKM__CTOR_OFFSET UNITYSDK_OFFSET(0x70F220)

inline static constexpr unsigned int NELGDOLOLKM_TypeDefinitionIndex = 55574;

struct alignas(8) NELGDOLOLKM
{
	::System::Int32 JOCEBJFKJFO; // 0x10
	::Foundation::ViewObject::GroupMemberIdentifier LMHGIOEPOKI; // 0x14
	::System::Byte _padding0[0x4];
	::System::String* NGPODGLHJCJ; // 0x20
	::System::Int32 MEDILBGPIOH; // 0x28
	::System::Int32 EIHLHAHOKEK; // 0x2C
	::AIDGJPIAMCB HIKJCHPNIMB; // 0x30
	::System::Boolean DAIOELNGOCE; // 0x34
	::System::Byte _padding1[0x3];
	::System::Single ODOFBJEMMFP; // 0x38
	::LFPNEAMNFLG CHIPGPOBELC; // 0x3C
	::LFAAAABCDLD KOPFEGBAKJN; // 0x40
	::System::Int32 EDINNMCEFAC; // 0x44
	::System::String* FPOKDFOBLPB; // 0x48
	::IPFBIIPBGMJ DHGAFAMKONG; // 0x50
	::System::Byte _padding2[0x4];
	::MoleMole::InteractionSpecialParamBase* KMLPKMNALIA; // 0x58

	::System::Void _ctor(::System::Int32 NLNMPJOJNGE, ::Foundation::ViewObject::GroupMemberIdentifier FBLKCOCCGKN, ::System::Int32 FLFNEFMDMOL, ::System::Int32 IBCFHHIGMCB, ::System::String* NEMKIJAJPDC, ::AIDGJPIAMCB GBCCKFBHPFP, ::System::Boolean OAMFGKAFKGF, ::System::Single ODLACBGPNCB, ::LFPNEAMNFLG KBDFBPMNFLA, ::LFAAAABCDLD CCNDOOHNLME, ::System::Int32 ABNKLFDAGHN, ::System::String* JDLGMGKLBAJ, ::IPFBIIPBGMJ JDGPEAAEPJE, ::MoleMole::InteractionSpecialParamBase* JDMDMFCLGLH)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::Foundation::ViewObject::GroupMemberIdentifier, ::System::Int32, ::System::Int32, ::System::String*, ::AIDGJPIAMCB, ::System::Boolean, ::System::Single, ::LFPNEAMNFLG, ::LFAAAABCDLD, ::System::Int32, ::System::String*, ::IPFBIIPBGMJ, ::MoleMole::InteractionSpecialParamBase*))((::PBYTE)hIl2Cpp + NELGDOLOLKM__CTOR_OFFSET))(this, NLNMPJOJNGE, FBLKCOCCGKN, FLFNEFMDMOL, IBCFHHIGMCB, NEMKIJAJPDC, GBCCKFBHPFP, OAMFGKAFKGF, ODLACBGPNCB, KBDFBPMNFLA, CCNDOOHNLME, ABNKLFDAGHN, JDLGMGKLBAJ, JDGPEAAEPJE, JDMDMFCLGLH);
	}

	::System::Boolean JPHAEEPCLJL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NELGDOLOLKM_JPHAEEPCLJL_OFFSET))(this);
	}

	::System::Boolean KLOIOCDONJE()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NELGDOLOLKM_KLOIOCDONJE_OFFSET))(this);
	}

	::System::Boolean JJFDHBJIDOM()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NELGDOLOLKM_JJFDHBJIDOM_OFFSET))(this);
	}

	::System::Boolean AENILCDBDCM()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NELGDOLOLKM_AENILCDBDCM_OFFSET))(this);
	}
};
