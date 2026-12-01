#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }
namespace System { class String; }

#define IPCJCODBDHM_CKFGDNNDIIA_ANCAONBCNLF_OFFSET UNITYSDK_OFFSET(0x1E551150)
#define IPCJCODBDHM_CKFGDNNDIIA_BPBFDHCBMEN_OFFSET UNITYSDK_OFFSET(0x1E551120)
#define IPCJCODBDHM_CKFGDNNDIIA_KAFHGNGIPFB_OFFSET UNITYSDK_OFFSET(0x1E551110)
#define IPCJCODBDHM_CKFGDNNDIIA_KIEBBDMAFLO_OFFSET UNITYSDK_OFFSET(0x1E551140)
#define IPCJCODBDHM_CKFGDNNDIIA_MGBKJHJMNAA_OFFSET UNITYSDK_OFFSET(0x1E551130)
#define IPCJCODBDHM_CKFGDNNDIIA_OFJHCAHJAJA_OFFSET UNITYSDK_OFFSET(0x1E551100)
#define IPCJCODBDHM_CKFGDNNDIIA__CTOR_OFFSET UNITYSDK_OFFSET(0x1E54EB80)

inline static constexpr unsigned int IPCJCODBDHM_CKFGDNNDIIA_TypeDefinitionIndex = 35611;

class IPCJCODBDHM_CKFGDNNDIIA : public ::System::Object
{
public:
	::System::Action* _GBJOLNBMMKH_k__BackingField; // 0x10
	::System::String* _MDNHADKELMM_k__BackingField; // 0x18
	::System::Boolean _BDKCJNMMCIB_k__BackingField; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IPCJCODBDHM_CKFGDNNDIIA__CTOR_OFFSET))(this);
	}

	::System::Action* OFJHCAHJAJA()
	{
		return ((::System::Action*(*)(::PVOID))((::PBYTE)hIl2Cpp + IPCJCODBDHM_CKFGDNNDIIA_OFJHCAHJAJA_OFFSET))(this);
	}

	::System::Void KAFHGNGIPFB(::System::String* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + IPCJCODBDHM_CKFGDNNDIIA_KAFHGNGIPFB_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean BPBFDHCBMEN()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IPCJCODBDHM_CKFGDNNDIIA_BPBFDHCBMEN_OFFSET))(this);
	}

	::System::Void MGBKJHJMNAA(::System::Action* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + IPCJCODBDHM_CKFGDNNDIIA_MGBKJHJMNAA_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::String* KIEBBDMAFLO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IPCJCODBDHM_CKFGDNNDIIA_KIEBBDMAFLO_OFFSET))(this);
	}

	::System::Void ANCAONBCNLF(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + IPCJCODBDHM_CKFGDNNDIIA_ANCAONBCNLF_OFFSET))(this, HNKPIJBBEMN);
	}
};
