#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AIDGJPIAMCB.h"
#include "unitysdk/DLIGMJBGDGH.h"
#include "unitysdk/FMFDLJGJBIN.h"
#include "unitysdk/Foundation/ViewObject/GroupMemberIdentifier.h"
#include "unitysdk/IPFBIIPBGMJ.h"
#include "unitysdk/KLFIPFGKMAB.h"
#include "unitysdk/LFAAAABCDLD.h"
#include "unitysdk/LFPNEAMNFLG.h"
#include "unitysdk/MoleMole/Config/ConfigInteractionFanCylinder.h"
#include "unitysdk/NOGBKMOFHCF.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class InteractionSpecialParamBase; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define NIKKNNDDPKG__CTOR_OFFSET UNITYSDK_OFFSET(0x1701DFD0)

inline static constexpr unsigned int NIKKNNDDPKG_TypeDefinitionIndex = 42402;

class NIKKNNDDPKG : public ::System::Object
{
public:
	::KLFIPFGKMAB PDBANMPIJNG; // 0x10
	::System::Collections::Generic::List_1<::System::String*>* BMACIGMHEDC; // 0x20
	::System::Collections::Generic::List_1<::System::String*>* JHMLODGIDKK; // 0x28
	::System::Collections::Generic::List_1<::System::String*>* BIDINPBMDKE; // 0x30
	::System::String* JKCDHJBBFME; // 0x38
	::MoleMole::InteractionSpecialParamBase* MLGFGMNKOBL; // 0x40
	::KLFIPFGKMAB COKNBLNKBLN; // 0x48
	::System::String* KPDOHICPFJO; // 0x58
	::IPFBIIPBGMJ DHGAFAMKONG; // 0x60
	::System::Int32 JOCEBJFKJFO; // 0x64
	::LFPNEAMNFLG CHIPGPOBELC; // 0x68
	::System::Int32 MEDILBGPIOH; // 0x6C
	::LFAAAABCDLD KOPFEGBAKJN; // 0x70
	::System::Single ODOFBJEMMFP; // 0x74
	::FMFDLJGJBIN DODCCPIACOF; // 0x78
	::System::Int32 DHBICPGGODG; // 0x7C
	::MoleMole::Config::ConfigInteractionFanCylinder KJKBDLBIINI; // 0x80
	::System::Boolean GOPBKHEBENH; // 0xA8
	::DLIGMJBGDGH HGCHCCGFJBN; // 0xA9
	::System::Boolean DAIOELNGOCE; // 0xAA
	::System::Boolean ICDCPBCJICO; // 0xAB
	::System::Boolean HGIHMJABLEF; // 0xAC
	::System::Boolean JLKKOKPHJDF; // 0xAD
	::System::Byte _padding0[0x2];
	::Foundation::ViewObject::GroupMemberIdentifier LMHGIOEPOKI; // 0xB0
	::AIDGJPIAMCB HIKJCHPNIMB; // 0xB8
	::System::Int32 AMCEFFIHMJE; // 0xBC
	::System::Int32 JELDGDENELH; // 0xC0
	::System::Int32 GGLIGPNLEEP; // 0xC4
	::MoleMole::Config::ConfigInteractionFanCylinder MDEEAJCLOGF; // 0xC8
	::NOGBKMOFHCF JDJEHLJAMEA; // 0xF0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NIKKNNDDPKG__CTOR_OFFSET))(this);
	}
};
