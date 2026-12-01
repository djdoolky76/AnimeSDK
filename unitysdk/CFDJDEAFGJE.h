#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LAOKMOIHOCH.h"
#include "unitysdk/PFGAMMFBDPA.h"
#include "unitysdk/System/Object.h"

class DBKPJPJLLFG;
class DKIJOKNDJIJ;
class FBGIBJFJINF;
class FEFIBCDAMEH;
namespace MoleMole { class UIBaseController; }
namespace MoleMole { class UIBidKingInLevelPageController; }
namespace System { class EventArgs; }
namespace System { template <typename T> class Action_1; }

#define CFDJDEAFGJE_AKAOELNPFBB_OFFSET UNITYSDK_OFFSET(0x18494C70)
#define CFDJDEAFGJE_APNOPDLLKKA_OFFSET UNITYSDK_OFFSET(0x18494D10)
#define CFDJDEAFGJE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x18494D70)
#define CFDJDEAFGJE_FABOEBKKAND_OFFSET UNITYSDK_OFFSET(0x18494CC0)
#define CFDJDEAFGJE_ILJKELBDGKG_OFFSET UNITYSDK_OFFSET(0x18494F10)
#define CFDJDEAFGJE_KJFJCINNIOM_OFFSET UNITYSDK_OFFSET(0x18494DC0)
#define CFDJDEAFGJE_MBBJAPAMFPE_OFFSET UNITYSDK_OFFSET(0x18494E70)
#define CFDJDEAFGJE__CTOR_OFFSET UNITYSDK_OFFSET(0x18494A90)

inline static constexpr unsigned int CFDJDEAFGJE_TypeDefinitionIndex = 93137;

class CFDJDEAFGJE : public ::System::Object
{
public:
	::FEFIBCDAMEH* HCHKOANAFDP; // 0x10
	::MoleMole::UIBidKingInLevelPageController* OEMMNAHGCIL; // 0x18
	::DKIJOKNDJIJ* CLFCIFEKCGA; // 0x20

	::System::Void _ctor(::MoleMole::UIBaseController* OIGIELJFAAM, ::FEFIBCDAMEH* JDNCPNEKEGN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIBaseController*, ::FEFIBCDAMEH*))((::PBYTE)hIl2Cpp + CFDJDEAFGJE__CTOR_OFFSET))(this, OIGIELJFAAM, JDNCPNEKEGN);
	}

	::System::Void AKAOELNPFBB(::LAOKMOIHOCH BAOFJNDGGCL)
	{
		return ((::System::Void(*)(::PVOID, ::LAOKMOIHOCH))((::PBYTE)hIl2Cpp + CFDJDEAFGJE_AKAOELNPFBB_OFFSET))(this, BAOFJNDGGCL);
	}

	::System::Void FABOEBKKAND(::System::UInt32 AAHEDAAIPNE)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + CFDJDEAFGJE_FABOEBKKAND_OFFSET))(this, AAHEDAAIPNE);
	}

	::System::Void APNOPDLLKKA(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CFDJDEAFGJE_APNOPDLLKKA_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CFDJDEAFGJE_DISPOSE_OFFSET))(this);
	}

	::FBGIBJFJINF* KJFJCINNIOM()
	{
		return ((::FBGIBJFJINF*(*)(::PVOID))((::PBYTE)hIl2Cpp + CFDJDEAFGJE_KJFJCINNIOM_OFFSET))(this);
	}

	::DBKPJPJLLFG* MBBJAPAMFPE()
	{
		return ((::DBKPJPJLLFG*(*)(::PVOID))((::PBYTE)hIl2Cpp + CFDJDEAFGJE_MBBJAPAMFPE_OFFSET))(this);
	}

	::System::Void ILJKELBDGKG(::PFGAMMFBDPA EBBEDBFHHEI, ::System::Action_1<::System::EventArgs*>* GLOKBHBFPLB)
	{
		return ((::System::Void(*)(::PVOID, ::PFGAMMFBDPA, ::System::Action_1<::System::EventArgs*>*))((::PBYTE)hIl2Cpp + CFDJDEAFGJE_ILJKELBDGKG_OFFSET))(this, EBBEDBFHHEI, GLOKBHBFPLB);
	}
};
