#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NIKKNNKEOCI.h"

namespace MoleMole { class UIWindowController; }

#define OKPABDDGIIC_ABCAPJFDEIO_OFFSET UNITYSDK_OFFSET(0x17A21B80)
#define OKPABDDGIIC_JILHPPAAFAL_OFFSET UNITYSDK_OFFSET(0x17A220A0)
#define OKPABDDGIIC_LEFIAHDOAFF_OFFSET UNITYSDK_OFFSET(0x17A22290)
#define OKPABDDGIIC_MKCELOEGAAK_OFFSET UNITYSDK_OFFSET(0x17A22280)
#define OKPABDDGIIC_NHHMKLPCNPG_OFFSET UNITYSDK_OFFSET(0x17A221F0)
#define OKPABDDGIIC_NNHLGKBCGND_OFFSET UNITYSDK_OFFSET(0x17A21ED0)
#define OKPABDDGIIC__CTOR_OFFSET UNITYSDK_OFFSET(0x17A22170)

inline static constexpr unsigned int OKPABDDGIIC_TypeDefinitionIndex = 52446;

class OKPABDDGIIC : public ::NIKKNNKEOCI
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OKPABDDGIIC__CTOR_OFFSET))(this);
	}

	::System::Void ABCAPJFDEIO(::MoleMole::UIWindowController* PPHGBOFIPPN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIWindowController*))((::PBYTE)hIl2Cpp + OKPABDDGIIC_ABCAPJFDEIO_OFFSET))(this, PPHGBOFIPPN);
	}

	::System::Void NNHLGKBCGND()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OKPABDDGIIC_NNHLGKBCGND_OFFSET))(this);
	}

	::System::Void JILHPPAAFAL(::MoleMole::UIWindowController* KALKEPJLGIN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIWindowController*))((::PBYTE)hIl2Cpp + OKPABDDGIIC_JILHPPAAFAL_OFFSET))(this, KALKEPJLGIN);
	}

	::System::Void NHHMKLPCNPG(::MoleMole::UIWindowController* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIWindowController*))((::PBYTE)hIl2Cpp + OKPABDDGIIC_NHHMKLPCNPG_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void MKCELOEGAAK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OKPABDDGIIC_MKCELOEGAAK_OFFSET))(this);
	}

	::System::Void LEFIAHDOAFF(::MoleMole::UIWindowController* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIWindowController*))((::PBYTE)hIl2Cpp + OKPABDDGIIC_LEFIAHDOAFF_OFFSET))(this, JHCNJMPAMGC);
	}
};
