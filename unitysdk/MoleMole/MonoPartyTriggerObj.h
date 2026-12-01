#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HCKLABCADLC.h"
#include "unitysdk/MoleMole/MonoPartySceneObject.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace UnityEngine { class Collider; }

#define MOLEMOLE_MONOPARTYTRIGGEROBJ_ONDOCOLLISIONENTER_OFFSET UNITYSDK_OFFSET(0x14F2D1B0)
#define MOLEMOLE_MONOPARTYTRIGGEROBJ_ONTRIGGERENTER_OFFSET UNITYSDK_OFFSET(0x14F2D160)
#define MOLEMOLE_MONOPARTYTRIGGEROBJ__CTOR_OFFSET UNITYSDK_OFFSET(0x14F2D370)

namespace MoleMole
{
	inline static constexpr unsigned int MonoPartyTriggerObj_TypeDefinitionIndex = 89006;

	class MonoPartyTriggerObj : public ::MoleMole::MonoPartySceneObject
	{
	public:
		::System::Collections::Generic::HashSet_1<::System::Int32>* GGOPJBOIACB; // 0x38
		::HCKLABCADLC triggerType; // 0x40
		::System::Byte _padding0[0x4];
		::System::String* triggerName; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOPARTYTRIGGEROBJ__CTOR_OFFSET))(this);
		}

		::System::Void OnTriggerEnter(::UnityEngine::Collider* AKKLNKEOECJ)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Collider*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOPARTYTRIGGEROBJ_ONTRIGGERENTER_OFFSET))(this, AKKLNKEOECJ);
		}

		::System::Void OnDoCollisionEnter(::UnityEngine::Collider* AKKLNKEOECJ)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Collider*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOPARTYTRIGGEROBJ_ONDOCOLLISIONENTER_OFFSET))(this, AKKLNKEOECJ);
		}
	};
}
