#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Collider; }
namespace UnityEngine { class Renderer; }

#define MOLEMOLE_CAMERAS_DEV_DEVPROJECTIONAREASOLVER_JGONHPJCKOG_OFFSET UNITYSDK_OFFSET(0x123426C0)
#define MOLEMOLE_CAMERAS_DEV_DEVPROJECTIONAREASOLVER_LHKEONEPMDG_OFFSET UNITYSDK_OFFSET(0x12341800)
#define MOLEMOLE_CAMERAS_DEV_DEVPROJECTIONAREASOLVER_NGJJOMLBABE_OFFSET UNITYSDK_OFFSET(0x12346330)
#define MOLEMOLE_CAMERAS_DEV_DEVPROJECTIONAREASOLVER_ONDRAWGIZMOSSELECTED_OFFSET UNITYSDK_OFFSET(0x123460B0)
#define MOLEMOLE_CAMERAS_DEV_DEVPROJECTIONAREASOLVER_UPDATE_OFFSET UNITYSDK_OFFSET(0x12341530)
#define MOLEMOLE_CAMERAS_DEV_DEVPROJECTIONAREASOLVER__CTOR_OFFSET UNITYSDK_OFFSET(0x12346280)

namespace MoleMole::Cameras::Dev
{
	inline static constexpr unsigned int DevProjectionAreaSolver_TypeDefinitionIndex = 59134;

	class DevProjectionAreaSolver : public ::UnityEngine::MonoBehaviour
	{
	public:
		::Il2CppArray<::UnityEngine::Renderer*>* objectRenderer; // 0x18
		::UnityEngine::Collider* objectCollider; // 0x20
		::System::Single renderRatio; // 0x28
		::System::Single colliderRatio; // 0x2C
		::System::Single colliderRatio2; // 0x30
		::System::Boolean HGNGHBCAOFH; // 0x34
		::System::Byte _padding0[0x3];
		::System::Collections::Generic::List_1<::UnityEngine::Vector3>* PBKOCGDBILK; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_DEV_DEVPROJECTIONAREASOLVER__CTOR_OFFSET))(this);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_DEV_DEVPROJECTIONAREASOLVER_UPDATE_OFFSET))(this);
		}

		::System::Void OnDrawGizmosSelected()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_DEV_DEVPROJECTIONAREASOLVER_ONDRAWGIZMOSSELECTED_OFFSET))(this);
		}

		::System::Int32 NGJJOMLBABE()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_DEV_DEVPROJECTIONAREASOLVER_NGJJOMLBABE_OFFSET))(this);
		}

		::System::Single JGONHPJCKOG(::System::Single AAAHGNDPJFJ)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_DEV_DEVPROJECTIONAREASOLVER_JGONHPJCKOG_OFFSET))(this, AAAHGNDPJFJ);
		}

		::System::Single LHKEONEPMDG(::System::Single AAAHGNDPJFJ)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_DEV_DEVPROJECTIONAREASOLVER_LHKEONEPMDG_OFFSET))(this, AAAHGNDPJFJ);
		}
	};
}
