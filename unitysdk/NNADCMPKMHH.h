#pragma once
#include "unitysdk/unitysdk.h"

class KOGFHPBHJLL;
class MMBBJPKNCOJ;
namespace MoleMole { class UIGeneralNewsBubbleWidgetController; }
namespace System { class EventArgs; }

#define NNADCMPKMHH_APNOPDLLKKA_OFFSET UNITYSDK_OFFSET(0x15238B50)
#define NNADCMPKMHH_CNBNONOBGCP_OFFSET UNITYSDK_OFFSET(0x15238DB0)
#define NNADCMPKMHH_DJMPFDMLMIA_OFFSET UNITYSDK_OFFSET(0x15238F00)
#define NNADCMPKMHH_ICIGKKOPOGM_OFFSET UNITYSDK_OFFSET(0x15236D90)
#define NNADCMPKMHH_LNAJEJCNMJA_OFFSET UNITYSDK_OFFSET(0x152389D0)
#define NNADCMPKMHH_MKGPILMNMEJ_OFFSET UNITYSDK_OFFSET(0x15238E70)
#define NNADCMPKMHH__CTOR_OFFSET UNITYSDK_OFFSET(0x15236D80)

inline static constexpr unsigned int NNADCMPKMHH_TypeDefinitionIndex = 51868;

class NNADCMPKMHH
{
public:
	::MoleMole::UIGeneralNewsBubbleWidgetController* GPMBJCKOIOG; // 0x30
	::System::Single AGADPLENIIO; // 0x38
	::System::Single ODLKHDOCOJL; // 0x3C

	::System::Void _ctor(::KOGFHPBHJLL* PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::KOGFHPBHJLL*))((::PBYTE)hIl2Cpp + NNADCMPKMHH__CTOR_OFFSET))(this, PHHDCIKMJBO);
	}

	::System::Void ICIGKKOPOGM(::MMBBJPKNCOJ* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::MMBBJPKNCOJ*))((::PBYTE)hIl2Cpp + NNADCMPKMHH_ICIGKKOPOGM_OFFSET))(this, JFOCNGJBBPF);
	}

	::System::Void APNOPDLLKKA(::MMBBJPKNCOJ* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::MMBBJPKNCOJ*))((::PBYTE)hIl2Cpp + NNADCMPKMHH_APNOPDLLKKA_OFFSET))(this, JFOCNGJBBPF);
	}

	::System::Void CNBNONOBGCP(::System::EventArgs* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + NNADCMPKMHH_CNBNONOBGCP_OFFSET))(this, JKPKOLGAMFD);
	}

	::System::Void MKGPILMNMEJ(::MMBBJPKNCOJ* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::MMBBJPKNCOJ*))((::PBYTE)hIl2Cpp + NNADCMPKMHH_MKGPILMNMEJ_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void LNAJEJCNMJA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNADCMPKMHH_LNAJEJCNMJA_OFFSET))(this);
	}

	::System::Void DJMPFDMLMIA(::MMBBJPKNCOJ* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::MMBBJPKNCOJ*))((::PBYTE)hIl2Cpp + NNADCMPKMHH_DJMPFDMLMIA_OFFSET))(this, JHCNJMPAMGC);
	}
};
