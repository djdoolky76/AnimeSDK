#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NIKKNNKEOCI.h"

namespace MoleMole { class UIWindowController; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define HOELDEAAMHE_ABCAPJFDEIO_OFFSET UNITYSDK_OFFSET(0x1C7162E0)
#define HOELDEAAMHE_HFADMAKBBNL_OFFSET UNITYSDK_OFFSET(0x1C716820)
#define HOELDEAAMHE_JILHPPAAFAL_OFFSET UNITYSDK_OFFSET(0x1C7165D0)
#define HOELDEAAMHE_LEFIAHDOAFF_OFFSET UNITYSDK_OFFSET(0x1C716790)
#define HOELDEAAMHE_NHHMKLPCNPG_OFFSET UNITYSDK_OFFSET(0x1C716D60)
#define HOELDEAAMHE__CTOR_OFFSET UNITYSDK_OFFSET(0x1C716660)

inline static constexpr unsigned int HOELDEAAMHE_TypeDefinitionIndex = 43903;

class HOELDEAAMHE : public ::NIKKNNKEOCI
{
public:
	::System::Collections::Generic::List_1<::MoleMole::UIWindowController*>* LOGMPPBCHPO; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HOELDEAAMHE__CTOR_OFFSET))(this);
	}

	::System::Void ABCAPJFDEIO(::MoleMole::UIWindowController* IIKPPFAIHLE)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIWindowController*))((::PBYTE)hIl2Cpp + HOELDEAAMHE_ABCAPJFDEIO_OFFSET))(this, IIKPPFAIHLE);
	}

	::System::Void JILHPPAAFAL(::MoleMole::UIWindowController* IIKPPFAIHLE)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIWindowController*))((::PBYTE)hIl2Cpp + HOELDEAAMHE_JILHPPAAFAL_OFFSET))(this, IIKPPFAIHLE);
	}

	::System::Void LEFIAHDOAFF(::MoleMole::UIWindowController* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIWindowController*))((::PBYTE)hIl2Cpp + HOELDEAAMHE_LEFIAHDOAFF_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Collections::Generic::List_1<::MoleMole::UIWindowController*>* HFADMAKBBNL()
	{
		return ((::System::Collections::Generic::List_1<::MoleMole::UIWindowController*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HOELDEAAMHE_HFADMAKBBNL_OFFSET))(this);
	}

	::System::Void NHHMKLPCNPG(::MoleMole::UIWindowController* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIWindowController*))((::PBYTE)hIl2Cpp + HOELDEAAMHE_NHHMKLPCNPG_OFFSET))(this, JHCNJMPAMGC);
	}
};
