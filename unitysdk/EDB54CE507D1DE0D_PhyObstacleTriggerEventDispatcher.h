#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace System { template <typename T1, typename T2> class Action_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Collider; }

#define EDB54CE507D1DE0D_PHYOBSTACLETRIGGEREVENTDISPATCHER_EXISTTRIGGERENTER_OFFSET UNITYSDK_OFFSET(0x9ED82C0)
#define EDB54CE507D1DE0D_PHYOBSTACLETRIGGEREVENTDISPATCHER_ONTRIGGERENTER_OFFSET UNITYSDK_OFFSET(0x9ED8370)
#define EDB54CE507D1DE0D_PHYOBSTACLETRIGGEREVENTDISPATCHER_ONTRIGGEREXIT_OFFSET UNITYSDK_OFFSET(0x9ED85C0)
#define EDB54CE507D1DE0D_PHYOBSTACLETRIGGEREVENTDISPATCHER__CTOR_OFFSET UNITYSDK_OFFSET(0x9ED87C0)

inline static constexpr unsigned int EDB54CE507D1DE0D_PhyObstacleTriggerEventDispatcher_TypeDefinitionIndex = 23301;

class EDB54CE507D1DE0D_PhyObstacleTriggerEventDispatcher : public ::UnityEngine::MonoBehaviour
{
public:
	::System::UInt64 ownerGuid; // 0x20
	::System::Int32 layerMask; // 0x28
	::System::Byte _padding0[0x4];
	::System::Action_2<::System::Boolean, ::System::Int32>* callback; // 0x30
	::System::Int32 triggerId; // 0x38
	::System::Byte _padding1[0x4];
	::System::Collections::Generic::List_1<::System::Int32>* containColID; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDB54CE507D1DE0D_PHYOBSTACLETRIGGEREVENTDISPATCHER__CTOR_OFFSET))(this);
	}

	::System::Void ExistTriggerEnter(::UnityEngine::Collider* EA7DFFDE8620248D)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Collider*))((::PBYTE)hIl2Cpp + EDB54CE507D1DE0D_PHYOBSTACLETRIGGEREVENTDISPATCHER_EXISTTRIGGERENTER_OFFSET))(this, EA7DFFDE8620248D);
	}

	::System::Void OnTriggerEnter(::UnityEngine::Collider* EA7DFFDE8620248D)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Collider*))((::PBYTE)hIl2Cpp + EDB54CE507D1DE0D_PHYOBSTACLETRIGGEREVENTDISPATCHER_ONTRIGGERENTER_OFFSET))(this, EA7DFFDE8620248D);
	}

	::System::Void OnTriggerExit(::UnityEngine::Collider* EA7DFFDE8620248D)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Collider*))((::PBYTE)hIl2Cpp + EDB54CE507D1DE0D_PHYOBSTACLETRIGGEREVENTDISPATCHER_ONTRIGGEREXIT_OFFSET))(this, EA7DFFDE8620248D);
	}
};
