#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace System { template <typename T1, typename T2> class Func_2; }

#define MOLEMOLE_MONOGAMEPADVIRTUALCURSORVIEWRECTCALLBACK_GET_ONMOVECONTENT_OFFSET UNITYSDK_OFFSET(0x1513EC60)
#define MOLEMOLE_MONOGAMEPADVIRTUALCURSORVIEWRECTCALLBACK_MOVECONTENT_1_OFFSET UNITYSDK_OFFSET(0x1513ED10)
#define MOLEMOLE_MONOGAMEPADVIRTUALCURSORVIEWRECTCALLBACK_MOVECONTENT_OFFSET UNITYSDK_OFFSET(0x1513EC80)
#define MOLEMOLE_MONOGAMEPADVIRTUALCURSORVIEWRECTCALLBACK_SET_ONMOVECONTENT_OFFSET UNITYSDK_OFFSET(0x1513EC70)
#define MOLEMOLE_MONOGAMEPADVIRTUALCURSORVIEWRECTCALLBACK__CTOR_OFFSET UNITYSDK_OFFSET(0x1513EDB0)

namespace MoleMole
{
	inline static constexpr unsigned int MonoGamepadVirtualCursorViewRectCallback_TypeDefinitionIndex = 90448;

	class MonoGamepadVirtualCursorViewRectCallback : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Func_2<::UnityEngine::Vector2, ::UnityEngine::Vector2>* _JMJGLCHFAND_k__BackingField; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADVIRTUALCURSORVIEWRECTCALLBACK__CTOR_OFFSET))(this);
		}

		::System::Func_2<::UnityEngine::Vector2, ::UnityEngine::Vector2>* get_OnMoveContent()
		{
			return ((::System::Func_2<::UnityEngine::Vector2, ::UnityEngine::Vector2>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADVIRTUALCURSORVIEWRECTCALLBACK_GET_ONMOVECONTENT_OFFSET))(this);
		}

		::System::Void set_OnMoveContent(::System::Func_2<::UnityEngine::Vector2, ::UnityEngine::Vector2>* HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Func_2<::UnityEngine::Vector2, ::UnityEngine::Vector2>*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADVIRTUALCURSORVIEWRECTCALLBACK_SET_ONMOVECONTENT_OFFSET))(this, HNKPIJBBEMN);
		}

		::UnityEngine::Vector2 MoveContent(::UnityEngine::Vector2 LNEOEOFBDAO)
		{
			return ((::UnityEngine::Vector2(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADVIRTUALCURSORVIEWRECTCALLBACK_MOVECONTENT_OFFSET))(this, LNEOEOFBDAO);
		}

		::UnityEngine::Vector2 MoveContent_1(::UnityEngine::Vector2 LNEOEOFBDAO, ::System::Boolean JHOCHJHKNGN)
		{
			return ((::UnityEngine::Vector2(*)(::PVOID, ::UnityEngine::Vector2, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADVIRTUALCURSORVIEWRECTCALLBACK_MOVECONTENT_1_OFFSET))(this, LNEOEOFBDAO, JHOCHJHKNGN);
		}
	};
}
