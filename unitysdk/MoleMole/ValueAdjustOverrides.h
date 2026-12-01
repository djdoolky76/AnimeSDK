#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DAEBJMNIDJB.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class ValueAdjustProfile; }
namespace MoleMole { class ValueAdjustSettings; }

#define MOLEMOLE_VALUEADJUSTOVERRIDES_FBLDIMOIBLD_OFFSET UNITYSDK_OFFSET(0x193AAE50)
#define MOLEMOLE_VALUEADJUSTOVERRIDES_GET_OVERRIDEGAMEPAD_OFFSET UNITYSDK_OFFSET(0x193AAD60)
#define MOLEMOLE_VALUEADJUSTOVERRIDES_GET_OVERRIDEKEYBOARD_OFFSET UNITYSDK_OFFSET(0x193AACF0)
#define MOLEMOLE_VALUEADJUSTOVERRIDES_GET_OVERRIDEPOINTER_OFFSET UNITYSDK_OFFSET(0x193AABB0)
#define MOLEMOLE_VALUEADJUSTOVERRIDES_IHNPBJJMBLO_OFFSET UNITYSDK_OFFSET(0x193AAC20)
#define MOLEMOLE_VALUEADJUSTOVERRIDES_OBAMPDBLLAH_OFFSET UNITYSDK_OFFSET(0x193AADE0)
#define MOLEMOLE_VALUEADJUSTOVERRIDES_SET_OVERRIDEGAMEPAD_OFFSET UNITYSDK_OFFSET(0x193AAD70)
#define MOLEMOLE_VALUEADJUSTOVERRIDES_SET_OVERRIDEKEYBOARD_OFFSET UNITYSDK_OFFSET(0x193AAD00)
#define MOLEMOLE_VALUEADJUSTOVERRIDES_SET_OVERRIDEPOINTER_OFFSET UNITYSDK_OFFSET(0x193AABC0)
#define MOLEMOLE_VALUEADJUSTOVERRIDES__CTOR_OFFSET UNITYSDK_OFFSET(0x193AADD0)

namespace MoleMole
{
	inline static constexpr unsigned int ValueAdjustOverrides_TypeDefinitionIndex = 57615;

	class ValueAdjustOverrides : public ::System::Object
	{
	public:
		::MoleMole::ValueAdjustSettings* _owner; // 0x10
		::MoleMole::ValueAdjustProfile* Pointer; // 0x18
		::MoleMole::ValueAdjustProfile* Keyboard; // 0x20
		::MoleMole::ValueAdjustProfile* Gamepad; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_VALUEADJUSTOVERRIDES__CTOR_OFFSET))(this);
		}

		::System::Boolean get_OverridePointer()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_VALUEADJUSTOVERRIDES_GET_OVERRIDEPOINTER_OFFSET))(this);
		}

		::System::Void set_OverridePointer(::System::Boolean HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_VALUEADJUSTOVERRIDES_SET_OVERRIDEPOINTER_OFFSET))(this, HNKPIJBBEMN);
		}

		::System::Boolean get_OverrideKeyboard()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_VALUEADJUSTOVERRIDES_GET_OVERRIDEKEYBOARD_OFFSET))(this);
		}

		::System::Void set_OverrideKeyboard(::System::Boolean HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_VALUEADJUSTOVERRIDES_SET_OVERRIDEKEYBOARD_OFFSET))(this, HNKPIJBBEMN);
		}

		::System::Boolean get_OverrideGamepad()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_VALUEADJUSTOVERRIDES_GET_OVERRIDEGAMEPAD_OFFSET))(this);
		}

		::System::Void set_OverrideGamepad(::System::Boolean HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_VALUEADJUSTOVERRIDES_SET_OVERRIDEGAMEPAD_OFFSET))(this, HNKPIJBBEMN);
		}

		::MoleMole::ValueAdjustProfile* IHNPBJJMBLO(::MoleMole::ValueAdjustProfile* GCEIEJJHKGD, ::System::Boolean AJFEGCIIIFK)
		{
			return ((::MoleMole::ValueAdjustProfile*(*)(::PVOID, ::MoleMole::ValueAdjustProfile*, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_VALUEADJUSTOVERRIDES_IHNPBJJMBLO_OFFSET))(this, GCEIEJJHKGD, AJFEGCIIIFK);
		}

		::MoleMole::ValueAdjustProfile* OBAMPDBLLAH(::DAEBJMNIDJB DNDEDPBHDOD)
		{
			return ((::MoleMole::ValueAdjustProfile*(*)(::PVOID, ::DAEBJMNIDJB))((::PBYTE)hIl2Cpp + MOLEMOLE_VALUEADJUSTOVERRIDES_OBAMPDBLLAH_OFFSET))(this, DNDEDPBHDOD);
		}

		::System::Void FBLDIMOIBLD(::MoleMole::ValueAdjustSettings* FJMKJNLDGLJ)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::ValueAdjustSettings*))((::PBYTE)hIl2Cpp + MOLEMOLE_VALUEADJUSTOVERRIDES_FBLDIMOIBLD_OFFSET))(this, FJMKJNLDGLJ);
		}
	};
}
