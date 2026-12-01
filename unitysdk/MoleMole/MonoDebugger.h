#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace System { class String; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }

#define MOLEMOLE_MONODEBUGGER_AWAKE_OFFSET UNITYSDK_OFFSET(0x147EA520)
#define MOLEMOLE_MONODEBUGGER_GETHIERARCHYPATH_1_OFFSET UNITYSDK_OFFSET(0x147EAA00)
#define MOLEMOLE_MONODEBUGGER_GETHIERARCHYPATH_OFFSET UNITYSDK_OFFSET(0x147EA890)
#define MOLEMOLE_MONODEBUGGER_MHLHKKNCIMN_OFFSET UNITYSDK_OFFSET(0x147EA5C0)
#define MOLEMOLE_MONODEBUGGER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x147EA7F0)
#define MOLEMOLE_MONODEBUGGER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x147EA750)
#define MOLEMOLE_MONODEBUGGER_ONENABLE_OFFSET UNITYSDK_OFFSET(0x147EA610)
#define MOLEMOLE_MONODEBUGGER_START_OFFSET UNITYSDK_OFFSET(0x147EA6B0)
#define MOLEMOLE_MONODEBUGGER__CTOR_OFFSET UNITYSDK_OFFSET(0x147EADE0)

namespace MoleMole
{
	inline static constexpr unsigned int MonoDebugger_TypeDefinitionIndex = 89092;

	class MonoDebugger : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONODEBUGGER__CTOR_OFFSET))(this);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONODEBUGGER_AWAKE_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONODEBUGGER_ONENABLE_OFFSET))(this);
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONODEBUGGER_START_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONODEBUGGER_ONDISABLE_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONODEBUGGER_ONDESTROY_OFFSET))(this);
		}

		static ::System::String* GetHierarchyPath(::UnityEngine::GameObject* FMFNCMCILOL)
		{
			return ((::System::String*(*)(::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONODEBUGGER_GETHIERARCHYPATH_OFFSET))(FMFNCMCILOL);
		}

		static ::System::String* GetHierarchyPath_1(::UnityEngine::Transform* FMFNCMCILOL)
		{
			return ((::System::String*(*)(::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONODEBUGGER_GETHIERARCHYPATH_1_OFFSET))(FMFNCMCILOL);
		}

		::System::Void MHLHKKNCIMN(::System::String* PFLCMCMDIKA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONODEBUGGER_MHLHKKNCIMN_OFFSET))(this, PFLCMCMDIKA);
		}
	};
}
