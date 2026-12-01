#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EHLOFPIDOGL.h"
#include "unitysdk/PCAFHINMGOM.h"

namespace MoleMole { class SystemSettingEntryBase; }

#define CBNDMPPBDLB_BLDFLKELILG_OFFSET UNITYSDK_OFFSET(0x13937D30)
#define CBNDMPPBDLB_BLENEBBKGJF_OFFSET UNITYSDK_OFFSET(0x13937720)
#define CBNDMPPBDLB_DLDPKPIMPGA_OFFSET UNITYSDK_OFFSET(0x13937CD0)
#define CBNDMPPBDLB_EHLMBNCNNID_OFFSET UNITYSDK_OFFSET(0x13937C60)
#define CBNDMPPBDLB_HHLECAOLEBE_OFFSET UNITYSDK_OFFSET(0x13937B40)
#define CBNDMPPBDLB_IFIPDGKNCCC_OFFSET UNITYSDK_OFFSET(0x139374F0)
#define CBNDMPPBDLB_IFOFCFCICGA_OFFSET UNITYSDK_OFFSET(0x13937DC0)
#define CBNDMPPBDLB_IJAPGCDHDJH_OFFSET UNITYSDK_OFFSET(0x139375D0)
#define CBNDMPPBDLB_KBHOPGOLMFA_OFFSET UNITYSDK_OFFSET(0x13937EE0)
#define CBNDMPPBDLB_KCIKMIJBBON_OFFSET UNITYSDK_OFFSET(0x13937810)
#define CBNDMPPBDLB_KCKIBGBNEHE_OFFSET UNITYSDK_OFFSET(0x13937870)
#define CBNDMPPBDLB_NHHPODFCMDG_OFFSET UNITYSDK_OFFSET(0x13937BF0)
#define CBNDMPPBDLB_OJOHHAIBLJA_OFFSET UNITYSDK_OFFSET(0x13937E50)
#define CBNDMPPBDLB__CTOR_OFFSET UNITYSDK_OFFSET(0x13937500)

inline static constexpr unsigned int CBNDMPPBDLB_TypeDefinitionIndex = 55059;

class CBNDMPPBDLB : public ::EHLOFPIDOGL
{
public:
	::System::Single JBLHKAIGFGL; // 0x18
	::System::Single JIBNCPMJLHM; // 0x1C
	::System::Single BMHOKPAAGEJ; // 0x20
	::System::Single BALHMFCDEEI; // 0x24

	::System::Void _ctor(::MoleMole::SystemSettingEntryBase* BPAGIIGELKP)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::SystemSettingEntryBase*))((::PBYTE)hIl2Cpp + CBNDMPPBDLB__CTOR_OFFSET))(this, BPAGIIGELKP);
	}

	::PCAFHINMGOM IFIPDGKNCCC()
	{
		return ((::PCAFHINMGOM(*)(::PVOID))((::PBYTE)hIl2Cpp + CBNDMPPBDLB_IFIPDGKNCCC_OFFSET))(this);
	}

	::System::Void BLENEBBKGJF(::System::Boolean HAKPBJOIAOC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CBNDMPPBDLB_BLENEBBKGJF_OFFSET))(this, HAKPBJOIAOC);
	}

	::System::Void KCKIBGBNEHE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CBNDMPPBDLB_KCKIBGBNEHE_OFFSET))(this);
	}

	::System::Void HHLECAOLEBE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CBNDMPPBDLB_HHLECAOLEBE_OFFSET))(this);
	}

	::System::Void EHLMBNCNNID(::System::Single IFGPOKDLOBP, ::System::Single BKIKGKLNNNJ, ::System::Boolean HAKPBJOIAOC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + CBNDMPPBDLB_EHLMBNCNNID_OFFSET))(this, IFGPOKDLOBP, BKIKGKLNNNJ, HAKPBJOIAOC);
	}

	::System::Void DLDPKPIMPGA(::System::Single HNKPIJBBEMN, ::System::Boolean HAKPBJOIAOC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + CBNDMPPBDLB_DLDPKPIMPGA_OFFSET))(this, HNKPIJBBEMN, HAKPBJOIAOC);
	}

	::System::Void BLDFLKELILG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CBNDMPPBDLB_BLDFLKELILG_OFFSET))(this);
	}

	::System::Single KCIKMIJBBON()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CBNDMPPBDLB_KCIKMIJBBON_OFFSET))(this);
	}

	::System::Void IFOFCFCICGA(::System::Boolean JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CBNDMPPBDLB_IFOFCFCICGA_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void IJAPGCDHDJH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CBNDMPPBDLB_IJAPGCDHDJH_OFFSET))(this);
	}

	::System::Void NHHPODFCMDG(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CBNDMPPBDLB_NHHPODFCMDG_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void OJOHHAIBLJA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CBNDMPPBDLB_OJOHHAIBLJA_OFFSET))(this);
	}

	::System::Void KBHOPGOLMFA(::System::Single HNKPIJBBEMN, ::System::Boolean HAKPBJOIAOC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + CBNDMPPBDLB_KBHOPGOLMFA_OFFSET))(this, HNKPIJBBEMN, HAKPBJOIAOC);
	}
};
