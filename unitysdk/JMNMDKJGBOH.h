#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FDCPIHGJFAL.h"
#include "unitysdk/MoleMole/InputLogicEventType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MoleMole/InputActionEvent.h"

namespace MoleMole { class UIBaseScenePageController; }

#define JMNMDKJGBOH_LOFPNDACBOF_OFFSET UNITYSDK_OFFSET(0x19C52150)
#define JMNMDKJGBOH_MAMBIJHCDHF_OFFSET UNITYSDK_OFFSET(0x19C520E0)
#define JMNMDKJGBOH_ODHIFDDMJMH_OFFSET UNITYSDK_OFFSET(0x19C51CA0)
#define JMNMDKJGBOH__CTOR_OFFSET UNITYSDK_OFFSET(0x19C51C90)

inline static constexpr unsigned int JMNMDKJGBOH_TypeDefinitionIndex = 53818;

class JMNMDKJGBOH : public ::System::Object
{
public:
	::MoleMole::UIBaseScenePageController* IJPLGBJMJPB; // 0x10

	::System::Void _ctor(::MoleMole::UIBaseScenePageController* JGOGKJBFAFA)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIBaseScenePageController*))((::PBYTE)hIl2Cpp + JMNMDKJGBOH__CTOR_OFFSET))(this, JGOGKJBFAFA);
	}

	::System::Boolean ODHIFDDMJMH(::MoleMole::InputActionEvent APKNHGCKHGJ, ::FDCPIHGJFAL FKHELPMBCBJ, ::MoleMole::InputLogicEventType MNKDANCMBPL)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::InputActionEvent, ::FDCPIHGJFAL, ::MoleMole::InputLogicEventType))((::PBYTE)hIl2Cpp + JMNMDKJGBOH_ODHIFDDMJMH_OFFSET))(this, APKNHGCKHGJ, FKHELPMBCBJ, MNKDANCMBPL);
	}

	::System::Boolean LOFPNDACBOF(::System::Boolean KEECCJCCALH)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + JMNMDKJGBOH_LOFPNDACBOF_OFFSET))(this, KEECCJCCALH);
	}

	::System::Boolean MAMBIJHCDHF(::FDCPIHGJFAL FKHELPMBCBJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::FDCPIHGJFAL))((::PBYTE)hIl2Cpp + JMNMDKJGBOH_MAMBIJHCDHF_OFFSET))(this, FKHELPMBCBJ);
	}
};
