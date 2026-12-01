#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector3.h"

class GCCFNHPHAJE;
class IKMIHOFFGEK_LFDBPNLDKMB;
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::AI { class NavMeshAgent; }

#define MOLEMOLE_MONONAVMESHHANDLER_BNAENBGAKNO_OFFSET UNITYSDK_OFFSET(0x15314070)
#define MOLEMOLE_MONONAVMESHHANDLER_CALCULATEPATH_OFFSET UNITYSDK_OFFSET(0x15313B80)
#define MOLEMOLE_MONONAVMESHHANDLER_GET_DEBUGPATHROOT_OFFSET UNITYSDK_OFFSET(0x15313A60)
#define MOLEMOLE_MONONAVMESHHANDLER_GET_MOVEPATHDEBUGGER_OFFSET UNITYSDK_OFFSET(0x15313800)
#define MOLEMOLE_MONONAVMESHHANDLER_GET_NAVMESHHELPER_OFFSET UNITYSDK_OFFSET(0x15313A70)
#define MOLEMOLE_MONONAVMESHHANDLER_GET_PATHINDEX_OFFSET UNITYSDK_OFFSET(0x15313A50)
#define MOLEMOLE_MONONAVMESHHANDLER_IEMNFMMHNDH_OFFSET UNITYSDK_OFFSET(0x15314030)
#define MOLEMOLE_MONONAVMESHHANDLER_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0x15313D00)
#define MOLEMOLE_MONONAVMESHHANDLER_OHCKADCOIEL_OFFSET UNITYSDK_OFFSET(0x15313FE0)
#define MOLEMOLE_MONONAVMESHHANDLER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x15313E40)
#define MOLEMOLE_MONONAVMESHHANDLER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x15313EE0)
#define MOLEMOLE_MONONAVMESHHANDLER_ONENABLE_OFFSET UNITYSDK_OFFSET(0x15313EA0)
#define MOLEMOLE_MONONAVMESHHANDLER_UPDATE_OFFSET UNITYSDK_OFFSET(0x15313DD0)
#define MOLEMOLE_MONONAVMESHHANDLER__CTOR_OFFSET UNITYSDK_OFFSET(0x15313F30)

namespace MoleMole
{
	inline static constexpr unsigned int MonoNavmeshHandler_TypeDefinitionIndex = 85990;

	class MonoNavmeshHandler : public ::UnityEngine::MonoBehaviour
	{
	public:
		::UnityEngine::AI::NavMeshAgent* navMeshAgent; // 0x18
		::UnityEngine::Transform* target; // 0x20
		::System::Single colliderRadius; // 0x28
		::System::Boolean withColliderOffset; // 0x2C
		::System::Boolean autoCalculate; // 0x2D
		::System::Byte _padding0[0x2];
		::IKMIHOFFGEK_LFDBPNLDKMB* HIBDOMDGKNG; // 0x30
		::System::Int32 cornersLength; // 0x38
		::System::Byte _padding1[0x4];
		::System::Collections::Generic::List_1<::UnityEngine::Vector3>* calculatePath; // 0x40
		::Il2CppArray<::UnityEngine::Vector3>* HMDMOLBIIMJ; // 0x48
		::UnityEngine::Transform* debugPathRoot; // 0x50
		::GCCFNHPHAJE* BNELIIFAHKP; // 0x58
		::System::Boolean MBCFENGMNML; // 0x60

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONONAVMESHHANDLER__CTOR_OFFSET))(this);
		}

		::IKMIHOFFGEK_LFDBPNLDKMB* get_movePathDebugger()
		{
			return ((::IKMIHOFFGEK_LFDBPNLDKMB*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONONAVMESHHANDLER_GET_MOVEPATHDEBUGGER_OFFSET))(this);
		}

		::System::Int32 get_PathIndex()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONONAVMESHHANDLER_GET_PATHINDEX_OFFSET))(this);
		}

		::UnityEngine::Transform* get_DebugPathRoot()
		{
			return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONONAVMESHHANDLER_GET_DEBUGPATHROOT_OFFSET))(this);
		}

		::GCCFNHPHAJE* get_navmeshHelper()
		{
			return ((::GCCFNHPHAJE*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONONAVMESHHANDLER_GET_NAVMESHHELPER_OFFSET))(this);
		}

		::System::Void CalculatePath()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONONAVMESHHANDLER_CALCULATEPATH_OFFSET))(this);
		}

		::System::Void LateUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONONAVMESHHANDLER_LATEUPDATE_OFFSET))(this);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONONAVMESHHANDLER_UPDATE_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONONAVMESHHANDLER_ONDESTROY_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONONAVMESHHANDLER_ONENABLE_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONONAVMESHHANDLER_ONDISABLE_OFFSET))(this);
		}

		::System::Void OHCKADCOIEL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONONAVMESHHANDLER_OHCKADCOIEL_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::UnityEngine::Vector3>* IEMNFMMHNDH()
		{
			return ((::System::Collections::Generic::List_1<::UnityEngine::Vector3>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONONAVMESHHANDLER_IEMNFMMHNDH_OFFSET))(this);
		}

		::System::Void BNAENBGAKNO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONONAVMESHHANDLER_BNAENBGAKNO_OFFSET))(this);
		}
	};
}
