#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/InputLogicEventType.h"
#include "unitysdk/MoleMole/MonoGamepadModule.h"
#include "unitysdk/MoleMole/InputActionEvent.h"

namespace MoleMole { class Mono3DModelRotateHandler; }

#define MOLEMOLE_MONOGAMEPAD3DMODELROTATEHANDLER_DBCLIOLGIEB_OFFSET UNITYSDK_OFFSET(0x1B5A0660)
#define MOLEMOLE_MONOGAMEPAD3DMODELROTATEHANDLER_EHAOONMGCBE_OFFSET UNITYSDK_OFFSET(0x1B5A06F0)
#define MOLEMOLE_MONOGAMEPAD3DMODELROTATEHANDLER_IBAPFOINJCO_OFFSET UNITYSDK_OFFSET(0x1B5A03F0)
#define MOLEMOLE_MONOGAMEPAD3DMODELROTATEHANDLER_ISTEMPWORKABLE_OFFSET UNITYSDK_OFFSET(0x1B59FE30)
#define MOLEMOLE_MONOGAMEPAD3DMODELROTATEHANDLER_KDNLBNEDKEC_OFFSET UNITYSDK_OFFSET(0x1B5A0340)
#define MOLEMOLE_MONOGAMEPAD3DMODELROTATEHANDLER_KGAHEAIPNMD_OFFSET UNITYSDK_OFFSET(0x1B59FCD0)
#define MOLEMOLE_MONOGAMEPAD3DMODELROTATEHANDLER_LAFLOJLDKKP_OFFSET UNITYSDK_OFFSET(0x1B5A02B0)
#define MOLEMOLE_MONOGAMEPAD3DMODELROTATEHANDLER_MBBLHJPILHL_OFFSET UNITYSDK_OFFSET(0x1B5A0610)
#define MOLEMOLE_MONOGAMEPAD3DMODELROTATEHANDLER_PPHPFGEBHAG_OFFSET UNITYSDK_OFFSET(0x1B59FFB0)
#define MOLEMOLE_MONOGAMEPAD3DMODELROTATEHANDLER__CTOR_OFFSET UNITYSDK_OFFSET(0x1B5A0210)

namespace MoleMole
{
	inline static constexpr unsigned int MonoGamepad3DModelRotateHandler_TypeDefinitionIndex = 77480;

	class MonoGamepad3DModelRotateHandler : public ::MoleMole::MonoGamepadModule
	{
	public:
		::MoleMole::Mono3DModelRotateHandler* _3dModelRotateHandler; // 0xF8
		::MoleMole::InputLogicEventType _rotateEvent; // 0x100
		::MoleMole::InputLogicEventType _resetEvent; // 0x104
		::System::Single _speed; // 0x108
		::System::Single _thresholdDelta; // 0x10C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPAD3DMODELROTATEHANDLER__CTOR_OFFSET))(this);
		}

		::System::Boolean KGAHEAIPNMD()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPAD3DMODELROTATEHANDLER_KGAHEAIPNMD_OFFSET))(this);
		}

		::System::Boolean IsTempWorkable()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPAD3DMODELROTATEHANDLER_ISTEMPWORKABLE_OFFSET))(this);
		}

		::System::Boolean PPHPFGEBHAG(::MoleMole::InputActionEvent LKJHCNNEONL)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::InputActionEvent))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPAD3DMODELROTATEHANDLER_PPHPFGEBHAG_OFFSET))(this, LKJHCNNEONL);
		}

		::System::Boolean LAFLOJLDKKP()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPAD3DMODELROTATEHANDLER_LAFLOJLDKKP_OFFSET))(this);
		}

		::System::Boolean KDNLBNEDKEC(::MoleMole::InputActionEvent JHCNJMPAMGC)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::InputActionEvent))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPAD3DMODELROTATEHANDLER_KDNLBNEDKEC_OFFSET))(this, JHCNJMPAMGC);
		}

		::System::Void IBAPFOINJCO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPAD3DMODELROTATEHANDLER_IBAPFOINJCO_OFFSET))(this);
		}

		::System::Boolean DBCLIOLGIEB()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPAD3DMODELROTATEHANDLER_DBCLIOLGIEB_OFFSET))(this);
		}

		::System::Void MBBLHJPILHL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPAD3DMODELROTATEHANDLER_MBBLHJPILHL_OFFSET))(this);
		}

		::System::Void EHAOONMGCBE()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPAD3DMODELROTATEHANDLER_EHAOONMGCBE_OFFSET))(this);
		}
	};
}
