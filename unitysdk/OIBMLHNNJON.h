#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/GroupMemberIdentifier.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/KEDHFCOCDEL.h"
#include "unitysdk/MJAGGEFOIAP.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/KLLLLINCIAD.h"

class ACHNDGNCMIG;
namespace Foundation::ViewObject { class ViewObjectManager; }

#define OIBMLHNNJON_AAFNFFLECOO_OFFSET UNITYSDK_OFFSET(0x14D27340)
#define OIBMLHNNJON_NDAHBMBGMPL_OFFSET UNITYSDK_OFFSET(0x14D27140)
#define OIBMLHNNJON__CTOR_OFFSET UNITYSDK_OFFSET(0x14D27090)

inline static constexpr unsigned int OIBMLHNNJON_TypeDefinitionIndex = 54735;

class OIBMLHNNJON : public ::System::Object
{
public:
	::MoleMole::EntityHandle OLMKFIMMCAG; // 0x10
	::Foundation::ViewObject::ViewObjectHandle MFDMGGMAAHH; // 0x20
	::ACHNDGNCMIG* JCFCMGEIKHN; // 0x30
	::Foundation::ViewObject::ViewObjectManager* KNJMHJMKFFP; // 0x38
	::KEDHFCOCDEL APGDGMMKCFG; // 0x40
	::Foundation::ViewObject::GroupMemberIdentifier LKJJNJHDEDP; // 0x58

	::System::Void _ctor(::KEDHFCOCDEL& AKLDAPPMNEC)
	{
		return ((::System::Void(*)(::PVOID, ::KEDHFCOCDEL&))((::PBYTE)hIl2Cpp + OIBMLHNNJON__CTOR_OFFSET))(this, AKLDAPPMNEC);
	}

	::System::Boolean NDAHBMBGMPL(::KLLLLINCIAD& OIENJEONIFG, ::MJAGGEFOIAP& KDALEONACGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::KLLLLINCIAD&, ::MJAGGEFOIAP&))((::PBYTE)hIl2Cpp + OIBMLHNNJON_NDAHBMBGMPL_OFFSET))(this, OIENJEONIFG, KDALEONACGC);
	}

	::System::Boolean AAFNFFLECOO()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OIBMLHNNJON_AAFNFFLECOO_OFFSET))(this);
	}
};
