#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIMarcelNameWidgetController_Display.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIGrandMarcelAdventureChildWindowController; }
namespace MoleMole { class UIMarcelNameWidgetController; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Transform; }

#define OLBPLKMFCIP_APNOPDLLKKA_OFFSET UNITYSDK_OFFSET(0x17A22E10)
#define OLBPLKMFCIP_DIADCIKEBPO_OFFSET UNITYSDK_OFFSET(0x17A22CC0)
#define OLBPLKMFCIP_HCDAILOFCLP_OFFSET UNITYSDK_OFFSET(0x17A22AE0)
#define OLBPLKMFCIP_JEPJNAPBJNG_OFFSET UNITYSDK_OFFSET(0x17A22F40)
#define OLBPLKMFCIP_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x17A22C50)
#define OLBPLKMFCIP_OEKBKCFJAHK_OFFSET UNITYSDK_OFFSET(0x17A22F90)
#define OLBPLKMFCIP__CTOR_OFFSET UNITYSDK_OFFSET(0x17A22A50)

inline static constexpr unsigned int OLBPLKMFCIP_TypeDefinitionIndex = 80502;

class OLBPLKMFCIP : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::MoleMole::UIMarcelNameWidgetController*>* GMIIMIAJKII; // 0x10
	::UnityEngine::Transform* IPAFDHPDBDA; // 0x18
	::MoleMole::UIGrandMarcelAdventureChildWindowController* HPGFOGOCKGP; // 0x20

	::System::Void _ctor(::MoleMole::UIGrandMarcelAdventureChildWindowController* MAGMJCJENDO, ::UnityEngine::Transform* ABOILBFOILA)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIGrandMarcelAdventureChildWindowController*, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + OLBPLKMFCIP__CTOR_OFFSET))(this, MAGMJCJENDO, ABOILBFOILA);
	}

	::System::Void HCDAILOFCLP(::System::UInt32 JDJHONKJOHM, ::System::UInt32 CJDHHKACOIJ, ::MoleMole::UIMarcelNameWidgetController_Display FMCOHJAMBIL)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::MoleMole::UIMarcelNameWidgetController_Display))((::PBYTE)hIl2Cpp + OLBPLKMFCIP_HCDAILOFCLP_OFFSET))(this, JDJHONKJOHM, CJDHHKACOIJ, FMCOHJAMBIL);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLBPLKMFCIP_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void DIADCIKEBPO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLBPLKMFCIP_DIADCIKEBPO_OFFSET))(this);
	}

	::System::Void APNOPDLLKKA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLBPLKMFCIP_APNOPDLLKKA_OFFSET))(this);
	}

	::System::Void JEPJNAPBJNG(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + OLBPLKMFCIP_JEPJNAPBJNG_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void OEKBKCFJAHK(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + OLBPLKMFCIP_OEKBKCFJAHK_OFFSET))(this, HNKPIJBBEMN);
	}
};
