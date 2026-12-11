#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/miHoYo/HYG/PhyTriggerEventType.h"

namespace System { template <typename T1, typename T2, typename T3> class Action_3; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace UnityEngine { class Collider; }

#define EDB54CE507D1DE0D_PHYTRIGGEREVENTDISPATCHER_EXISTTRIGGERENTER_OFFSET UNITYSDK_OFFSET(0x9ED3E80)
#define EDB54CE507D1DE0D_PHYTRIGGEREVENTDISPATCHER_ONTRIGGERENTER_OFFSET UNITYSDK_OFFSET(0x9ED7340)
#define EDB54CE507D1DE0D_PHYTRIGGEREVENTDISPATCHER_ONTRIGGEREXIT_OFFSET UNITYSDK_OFFSET(0x9ED78C0)
#define EDB54CE507D1DE0D_PHYTRIGGEREVENTDISPATCHER__CTOR_OFFSET UNITYSDK_OFFSET(0x9ED8180)

inline static constexpr unsigned int EDB54CE507D1DE0D_PhyTriggerEventDispatcher_TypeDefinitionIndex = 23300;

class EDB54CE507D1DE0D_PhyTriggerEventDispatcher : public ::UnityEngine::MonoBehaviour
{
public:
	::System::UInt64 ownerGuid; // 0x20
	::miHoYo::HYG::PhyTriggerEventType trigerType; // 0x28
	::System::Int32 layerMask; // 0x2C
	::System::Action_3<::System::Boolean, ::System::UInt64, ::System::Int32>* callback; // 0x30
	::System::Int32 triggerId; // 0x38
	::System::Byte _padding0[0x4];
	::System::Collections::Generic::HashSet_1<::System::UInt64>* containGuids; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* containColIds; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDB54CE507D1DE0D_PHYTRIGGEREVENTDISPATCHER__CTOR_OFFSET))(this);
	}

	::System::Void ExistTriggerEnter(::UnityEngine::Collider* EA7DFFDE8620248D)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Collider*))((::PBYTE)hIl2Cpp + EDB54CE507D1DE0D_PHYTRIGGEREVENTDISPATCHER_EXISTTRIGGERENTER_OFFSET))(this, EA7DFFDE8620248D);
	}

	::System::Void OnTriggerEnter(::UnityEngine::Collider* EA7DFFDE8620248D)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Collider*))((::PBYTE)hIl2Cpp + EDB54CE507D1DE0D_PHYTRIGGEREVENTDISPATCHER_ONTRIGGERENTER_OFFSET))(this, EA7DFFDE8620248D);
	}

	::System::Void OnTriggerExit(::UnityEngine::Collider* EA7DFFDE8620248D)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Collider*))((::PBYTE)hIl2Cpp + EDB54CE507D1DE0D_PHYTRIGGEREVENTDISPATCHER_ONTRIGGEREXIT_OFFSET))(this, EA7DFFDE8620248D);
	}
};
