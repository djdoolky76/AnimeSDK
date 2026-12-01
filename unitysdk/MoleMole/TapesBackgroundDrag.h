#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }

#define MOLEMOLE_TAPESBACKGROUNDDRAG_FIXDELTA_OFFSET UNITYSDK_OFFSET(0x1B5B7F90)
#define MOLEMOLE_TAPESBACKGROUNDDRAG_FIXWALLPOSITION_OFFSET UNITYSDK_OFFSET(0x1B5B8320)
#define MOLEMOLE_TAPESBACKGROUNDDRAG_INITCLAMP_OFFSET UNITYSDK_OFFSET(0x1B5B7E00)
#define MOLEMOLE_TAPESBACKGROUNDDRAG_MOVEWALL_OFFSET UNITYSDK_OFFSET(0x1B5B8080)
#define MOLEMOLE_TAPESBACKGROUNDDRAG_SETDIR_OFFSET UNITYSDK_OFFSET(0x1B5B7FF0)
#define MOLEMOLE_TAPESBACKGROUNDDRAG__CTOR_OFFSET UNITYSDK_OFFSET(0x1B5B83C0)

namespace MoleMole
{
	inline static constexpr unsigned int TapesBackgroundDrag_TypeDefinitionIndex = 46375;

	class TapesBackgroundDrag : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Collections::Generic::List_1<::UnityEngine::GameObject*>* backGroundList; // 0x18
		::System::Single ABALOIEBIID; // 0x20
		::System::Single DHPHAIBFBDJ; // 0x24
		::System::Single IKFCEBJBADE; // 0x28
		::System::Single dragOffset; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TAPESBACKGROUNDDRAG__CTOR_OFFSET))(this);
		}

		::System::Void InitClamp()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TAPESBACKGROUNDDRAG_INITCLAMP_OFFSET))(this);
		}

		::System::Single FixDelta(::System::Single DLKFGBDLMKG)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_TAPESBACKGROUNDDRAG_FIXDELTA_OFFSET))(this, DLKFGBDLMKG);
		}

		::System::Void SetDir(::System::Single DLKFGBDLMKG)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_TAPESBACKGROUNDDRAG_SETDIR_OFFSET))(this, DLKFGBDLMKG);
		}

		::System::Void MoveWall(::System::Single OKAGMODHNCA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_TAPESBACKGROUNDDRAG_MOVEWALL_OFFSET))(this, OKAGMODHNCA);
		}

		::UnityEngine::Vector3 FixWallPosition(::UnityEngine::Vector3 FAMHCMKDHNF)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MOLEMOLE_TAPESBACKGROUNDDRAG_FIXWALLPOSITION_OFFSET))(this, FAMHCMKDHNF);
		}
	};
}
