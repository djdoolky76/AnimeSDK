#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/Coroutine/CoroutineHandle.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/RaycastHit.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace MoleMole::Battle { class Entity; }
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }
namespace UnityEngine { class Transform; }

#define MOLEMOLE_MONOUIOCCLUSIONCHECKER_FENOJJDEGDD_OFFSET UNITYSDK_OFFSET(0x11894E50)
#define MOLEMOLE_MONOUIOCCLUSIONCHECKER_GDMAPLKKFFB_OFFSET UNITYSDK_OFFSET(0x118951F0)
#define MOLEMOLE_MONOUIOCCLUSIONCHECKER_GOIEAALJFDD_OFFSET UNITYSDK_OFFSET(0x118953B0)
#define MOLEMOLE_MONOUIOCCLUSIONCHECKER_LNGEAACMLEP_OFFSET UNITYSDK_OFFSET(0x11895190)
#define MOLEMOLE_MONOUIOCCLUSIONCHECKER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x11894BD0)
#define MOLEMOLE_MONOUIOCCLUSIONCHECKER_PANAOEKOAII_OFFSET UNITYSDK_OFFSET(0x118959B0)
#define MOLEMOLE_MONOUIOCCLUSIONCHECKER_PJADNDINLFH_OFFSET UNITYSDK_OFFSET(0x11894C20)
#define MOLEMOLE_MONOUIOCCLUSIONCHECKER_SETENTITY_OFFSET UNITYSDK_OFFSET(0x11894CD0)
#define MOLEMOLE_MONOUIOCCLUSIONCHECKER__CTOR_OFFSET UNITYSDK_OFFSET(0x118950D0)

namespace MoleMole
{
	inline static constexpr unsigned int MonoUIOcclusionChecker_TypeDefinitionIndex = 46147;

	class MonoUIOcclusionChecker : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::UInt32 FMHNHMIFAKH; // 0x18
		::System::Single OOAIILLOKLC; // 0x1C
		::UnityEngine::Transform* GFMELMBLCCE; // 0x20
		::Foundation::Coroutine::CoroutineHandle CLMOGNBFFMP; // 0x28
		::System::Boolean FMOOOIBJJPB; // 0x2C
		::System::Byte _padding0[0x3];
		::System::Single MDFDADLLCEG; // 0x30
		::System::Byte _padding1[0x4];
		::Il2CppArray<::UnityEngine::RaycastHit>* CCGGGNPGAOC; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOUIOCCLUSIONCHECKER__CTOR_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOUIOCCLUSIONCHECKER_ONDESTROY_OFFSET))(this);
		}

		::System::Void SetEntity(::MoleMole::Battle::Entity* GKLLGGAELNG)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOUIOCCLUSIONCHECKER_SETENTITY_OFFSET))(this, GKLLGGAELNG);
		}

		::System::Void LNGEAACMLEP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOUIOCCLUSIONCHECKER_LNGEAACMLEP_OFFSET))(this);
		}

		::System::Boolean GOIEAALJFDD(::UnityEngine::Vector3 LHCBBLIBCLL)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOUIOCCLUSIONCHECKER_GOIEAALJFDD_OFFSET))(this, LHCBBLIBCLL);
		}

		::System::Collections::Generic::IEnumerator_1<::System::Single>* PANAOEKOAII()
		{
			return ((::System::Collections::Generic::IEnumerator_1<::System::Single>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOUIOCCLUSIONCHECKER_PANAOEKOAII_OFFSET))(this);
		}

		::System::Boolean GDMAPLKKFFB()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOUIOCCLUSIONCHECKER_GDMAPLKKFFB_OFFSET))(this);
		}

		::System::Void PJADNDINLFH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOUIOCCLUSIONCHECKER_PJADNDINLFH_OFFSET))(this);
		}

		::System::Void FENOJJDEGDD()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOUIOCCLUSIONCHECKER_FENOJJDEGDD_OFFSET))(this);
		}
	};
}
