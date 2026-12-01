#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KPAHBIMFCII.h"
#include "unitysdk/MoleMole/MonoPartySceneObject.h"
#include "unitysdk/RootMotion/Axis.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define MOLEMOLE_MONOPARTYSYNCOBJ_AWAKE_OFFSET UNITYSDK_OFFSET(0x15314290)
#define MOLEMOLE_MONOPARTYSYNCOBJ_GETSYNCVAL_OFFSET UNITYSDK_OFFSET(0x153143D0)
#define MOLEMOLE_MONOPARTYSYNCOBJ_SETSYNCVAL_OFFSET UNITYSDK_OFFSET(0x153146D0)
#define MOLEMOLE_MONOPARTYSYNCOBJ__CTOR_OFFSET UNITYSDK_OFFSET(0x153149C0)

namespace MoleMole
{
	inline static constexpr unsigned int MonoPartySyncObj_TypeDefinitionIndex = 65773;

	class MonoPartySyncObj : public ::MoleMole::MonoPartySceneObject
	{
	public:
		::RootMotion::Axis Axis; // 0x38
		::KPAHBIMFCII CtrlType; // 0x3C
		::UnityEngine::Vector3 DIOBBIMMGFM; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOPARTYSYNCOBJ__CTOR_OFFSET))(this);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOPARTYSYNCOBJ_AWAKE_OFFSET))(this);
		}

		::System::Single GetSyncVal()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOPARTYSYNCOBJ_GETSYNCVAL_OFFSET))(this);
		}

		::System::Void SetSyncVal(::System::Single BNAKFKHPKDO)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOPARTYSYNCOBJ_SETSYNCVAL_OFFSET))(this, BNAKFKHPKDO);
		}
	};
}
