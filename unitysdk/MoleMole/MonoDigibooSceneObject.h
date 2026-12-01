#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace System { class EventArgs; }

#define MOLEMOLE_MONODIGIBOOSCENEOBJECT_AWAKE_OFFSET UNITYSDK_OFFSET(0x17263130)
#define MOLEMOLE_MONODIGIBOOSCENEOBJECT_BPKPAECIFME_OFFSET UNITYSDK_OFFSET(0x172635F0)
#define MOLEMOLE_MONODIGIBOOSCENEOBJECT_FBFAHAPPDAH_OFFSET UNITYSDK_OFFSET(0x172632B0)
#define MOLEMOLE_MONODIGIBOOSCENEOBJECT_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x17263430)
#define MOLEMOLE_MONODIGIBOOSCENEOBJECT__CTOR_OFFSET UNITYSDK_OFFSET(0x172635A0)

namespace MoleMole
{
	inline static constexpr unsigned int MonoDigibooSceneObject_TypeDefinitionIndex = 95792;

	class MonoDigibooSceneObject : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::UInt32 DigibooHandbookID; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONODIGIBOOSCENEOBJECT__CTOR_OFFSET))(this);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONODIGIBOOSCENEOBJECT_AWAKE_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONODIGIBOOSCENEOBJECT_ONDESTROY_OFFSET))(this);
		}

		::System::Void BPKPAECIFME(::System::EventArgs* JKPKOLGAMFD)
		{
			return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONODIGIBOOSCENEOBJECT_BPKPAECIFME_OFFSET))(this, JKPKOLGAMFD);
		}

		::System::Void FBFAHAPPDAH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONODIGIBOOSCENEOBJECT_FBFAHAPPDAH_OFFSET))(this);
		}
	};
}
