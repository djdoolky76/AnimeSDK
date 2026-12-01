#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/SurfGameTriggerDataEntry.h"
#include "unitysdk/MoleMole/MonoSceneObjectBase.h"
#include "unitysdk/EACFBFMICMJ.h"
#include "unitysdk/UnityEngine/Quaternion.h"

namespace MoleMole { class MonoTriggerEventDispatcher; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace UnityEngine { class Collider; }

#define MOLEMOLE_MONOSURFSCENEOBJECT_BPAAFPJHJHM_OFFSET UNITYSDK_OFFSET(0x16E8E390)
#define MOLEMOLE_MONOSURFSCENEOBJECT_CLGADMPFDHC_OFFSET UNITYSDK_OFFSET(0x16E8DDD0)
#define MOLEMOLE_MONOSURFSCENEOBJECT_FNLKHGOKJHH_OFFSET UNITYSDK_OFFSET(0x16E8E0A0)
#define MOLEMOLE_MONOSURFSCENEOBJECT_GETROTATION_OFFSET UNITYSDK_OFFSET(0x16E8E3F0)
#define MOLEMOLE_MONOSURFSCENEOBJECT_HANBNCACEJA_OFFSET UNITYSDK_OFFSET(0x16E8E2C0)
#define MOLEMOLE_MONOSURFSCENEOBJECT_NFPADAJEDDJ_OFFSET UNITYSDK_OFFSET(0x16E8DC20)
#define MOLEMOLE_MONOSURFSCENEOBJECT_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x16E8DD80)
#define MOLEMOLE_MONOSURFSCENEOBJECT_ONENABLE_OFFSET UNITYSDK_OFFSET(0x16E8DB80)
#define MOLEMOLE_MONOSURFSCENEOBJECT_ONTRIGGEREVENT_OFFSET UNITYSDK_OFFSET(0x16E8DF90)
#define MOLEMOLE_MONOSURFSCENEOBJECT__CTOR_OFFSET UNITYSDK_OFFSET(0x16E8E480)

namespace MoleMole
{
	inline static constexpr unsigned int MonoSurfSceneObject_TypeDefinitionIndex = 96902;

	class MonoSurfSceneObject : public ::MoleMole::MonoSceneObjectBase
	{
	public:
		::UnityEngine::Collider* TriggerCollider; // 0x30
		::System::Int32 SurfSceneObjectID; // 0x38
		::System::Byte _padding0[0x4];
		::MoleMole::Config::SurfGameTriggerDataEntry JHGIBLBPCCG; // 0x40
		::System::Boolean GOMNAPJGNLG; // 0x58
		::System::Byte _padding1[0x7];
		::System::Collections::Generic::HashSet_1<::MoleMole::MonoTriggerEventDispatcher*>* DKFIIJMBPHG; // 0x60

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSURFSCENEOBJECT__CTOR_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSURFSCENEOBJECT_ONENABLE_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSURFSCENEOBJECT_ONDISABLE_OFFSET))(this);
		}

		::System::Void OnTriggerEvent(::EACFBFMICMJ CKIBKCOOHPF)
		{
			return ((::System::Void(*)(::PVOID, ::EACFBFMICMJ))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSURFSCENEOBJECT_ONTRIGGEREVENT_OFFSET))(this, CKIBKCOOHPF);
		}

		::UnityEngine::Quaternion GetRotation()
		{
			return ((::UnityEngine::Quaternion(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSURFSCENEOBJECT_GETROTATION_OFFSET))(this);
		}

		::System::Void FNLKHGOKJHH(::EACFBFMICMJ CKIBKCOOHPF)
		{
			return ((::System::Void(*)(::PVOID, ::EACFBFMICMJ))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSURFSCENEOBJECT_FNLKHGOKJHH_OFFSET))(this, CKIBKCOOHPF);
		}

		::System::Void BPAAFPJHJHM(::EACFBFMICMJ CKIBKCOOHPF)
		{
			return ((::System::Void(*)(::PVOID, ::EACFBFMICMJ))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSURFSCENEOBJECT_BPAAFPJHJHM_OFFSET))(this, CKIBKCOOHPF);
		}

		::System::Void NFPADAJEDDJ(::MoleMole::MonoTriggerEventDispatcher* BJAOLGEBLML)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::MonoTriggerEventDispatcher*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSURFSCENEOBJECT_NFPADAJEDDJ_OFFSET))(this, BJAOLGEBLML);
		}

		::System::Void CLGADMPFDHC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSURFSCENEOBJECT_CLGADMPFDHC_OFFSET))(this);
		}

		::System::Void HANBNCACEJA(::EACFBFMICMJ CKIBKCOOHPF)
		{
			return ((::System::Void(*)(::PVOID, ::EACFBFMICMJ))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSURFSCENEOBJECT_HANBNCACEJA_OFFSET))(this, CKIBKCOOHPF);
		}
	};
}
