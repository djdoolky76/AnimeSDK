#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace MoleMole { class MonoInputKey; }

#define MOLEMOLE_MONOINPUTKEYREFERENCE_GET_INPUTKEY_OFFSET UNITYSDK_OFFSET(0x164B4A70)
#define MOLEMOLE_MONOINPUTKEYREFERENCE__CTOR_OFFSET UNITYSDK_OFFSET(0x164B4A80)

namespace MoleMole
{
	inline static constexpr unsigned int MonoInputKeyReference_TypeDefinitionIndex = 65968;

	class MonoInputKeyReference : public ::UnityEngine::MonoBehaviour
	{
	public:
		::MoleMole::MonoInputKey* _inputKey; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOINPUTKEYREFERENCE__CTOR_OFFSET))(this);
		}

		::MoleMole::MonoInputKey* get_InputKey()
		{
			return ((::MoleMole::MonoInputKey*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOINPUTKEYREFERENCE_GET_INPUTKEY_OFFSET))(this);
		}
	};
}
