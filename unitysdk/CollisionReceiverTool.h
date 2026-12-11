#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace System { template <typename T> class Action_1; }
namespace UnityEngine { class Collider; }
namespace UnityEngine { class Collision; }

#define COLLISIONRECEIVERTOOL_ADD_ONCOLLISIONENTER_OFFSET UNITYSDK_OFFSET(0xA4BA2D0)
#define COLLISIONRECEIVERTOOL_ADD_ONCOLLISIONEXIT_OFFSET UNITYSDK_OFFSET(0xA4BA510)
#define COLLISIONRECEIVERTOOL_ADD_ONCOLLISIONSTAY_OFFSET UNITYSDK_OFFSET(0xA4B9DA0)
#define COLLISIONRECEIVERTOOL_ADD_ONTRIGGERENTER_OFFSET UNITYSDK_OFFSET(0xA4BA700)
#define COLLISIONRECEIVERTOOL_ADD_ONTRIGGEREXIT_OFFSET UNITYSDK_OFFSET(0xA4B9E30)
#define COLLISIONRECEIVERTOOL_ADD_ONTRIGGERSTAY_OFFSET UNITYSDK_OFFSET(0xA4B9D10)
#define COLLISIONRECEIVERTOOL_GET_ONCOLLISION_OFFSET UNITYSDK_OFFSET(0xA4BA060)
#define COLLISIONRECEIVERTOOL_GET_ONTRIGGER_OFFSET UNITYSDK_OFFSET(0xA4BA100)
#define COLLISIONRECEIVERTOOL_ONCOLLISIONENTER_OFFSET UNITYSDK_OFFSET(0xA4BA630)
#define COLLISIONRECEIVERTOOL_ONCOLLISIONEXIT_OFFSET UNITYSDK_OFFSET(0xA4B9BB0)
#define COLLISIONRECEIVERTOOL_ONCOLLISIONSTAY_OFFSET UNITYSDK_OFFSET(0xA4B9EC0)
#define COLLISIONRECEIVERTOOL_ONTRIGGERENTER_OFFSET UNITYSDK_OFFSET(0xA4B9F90)
#define COLLISIONRECEIVERTOOL_ONTRIGGEREXIT_OFFSET UNITYSDK_OFFSET(0xA4BA440)
#define COLLISIONRECEIVERTOOL_ONTRIGGERSTAY_OFFSET UNITYSDK_OFFSET(0xA4BA360)
#define COLLISIONRECEIVERTOOL_REMOVE_ONCOLLISIONENTER_OFFSET UNITYSDK_OFFSET(0xA4BA070)
#define COLLISIONRECEIVERTOOL_REMOVE_ONCOLLISIONEXIT_OFFSET UNITYSDK_OFFSET(0xA4B9C80)
#define COLLISIONRECEIVERTOOL_REMOVE_ONCOLLISIONSTAY_OFFSET UNITYSDK_OFFSET(0xA4BA240)
#define COLLISIONRECEIVERTOOL_REMOVE_ONTRIGGERENTER_OFFSET UNITYSDK_OFFSET(0xA4BA110)
#define COLLISIONRECEIVERTOOL_REMOVE_ONTRIGGEREXIT_OFFSET UNITYSDK_OFFSET(0xA4BA5A0)
#define COLLISIONRECEIVERTOOL_REMOVE_ONTRIGGERSTAY_OFFSET UNITYSDK_OFFSET(0xA4BA1B0)
#define COLLISIONRECEIVERTOOL_SET_ONCOLLISION_OFFSET UNITYSDK_OFFSET(0xA4BA430)
#define COLLISIONRECEIVERTOOL_SET_ONTRIGGER_OFFSET UNITYSDK_OFFSET(0xA4BA1A0)
#define COLLISIONRECEIVERTOOL__CTOR_OFFSET UNITYSDK_OFFSET(0xA4B9B90)

inline static constexpr unsigned int CollisionReceiverTool_TypeDefinitionIndex = 25079;

class CollisionReceiverTool : public ::UnityEngine::MonoBehaviour
{
public:
	::System::Boolean _onCollision_k__BackingField; // 0x20
	::System::Boolean _onTrigger_k__BackingField; // 0x21
	::System::Byte _padding0[0x6];
	::System::Action_1<::UnityEngine::Collision*>* onCollisionEnter; // 0x28
	::System::Action_1<::UnityEngine::Collision*>* onCollisionStay; // 0x30
	::System::Action_1<::UnityEngine::Collision*>* onCollisionExit; // 0x38
	::System::Action_1<::UnityEngine::Collider*>* onTriggerEnter; // 0x40
	::System::Action_1<::UnityEngine::Collider*>* onTriggerStay; // 0x48
	::System::Action_1<::UnityEngine::Collider*>* onTriggerExit; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + COLLISIONRECEIVERTOOL__CTOR_OFFSET))(this);
	}

	::System::Void OnCollisionExit(::UnityEngine::Collision* B48FC2064B70FB09)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Collision*))((::PBYTE)hIl2Cpp + COLLISIONRECEIVERTOOL_ONCOLLISIONEXIT_OFFSET))(this, B48FC2064B70FB09);
	}

	::System::Void remove_onCollisionExit(::System::Action_1<::UnityEngine::Collision*>* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::UnityEngine::Collision*>*))((::PBYTE)hIl2Cpp + COLLISIONRECEIVERTOOL_REMOVE_ONCOLLISIONEXIT_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void add_onTriggerStay(::System::Action_1<::UnityEngine::Collider*>* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::UnityEngine::Collider*>*))((::PBYTE)hIl2Cpp + COLLISIONRECEIVERTOOL_ADD_ONTRIGGERSTAY_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void add_onCollisionStay(::System::Action_1<::UnityEngine::Collision*>* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::UnityEngine::Collision*>*))((::PBYTE)hIl2Cpp + COLLISIONRECEIVERTOOL_ADD_ONCOLLISIONSTAY_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void add_onTriggerExit(::System::Action_1<::UnityEngine::Collider*>* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::UnityEngine::Collider*>*))((::PBYTE)hIl2Cpp + COLLISIONRECEIVERTOOL_ADD_ONTRIGGEREXIT_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void OnCollisionStay(::UnityEngine::Collision* B48FC2064B70FB09)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Collision*))((::PBYTE)hIl2Cpp + COLLISIONRECEIVERTOOL_ONCOLLISIONSTAY_OFFSET))(this, B48FC2064B70FB09);
	}

	::System::Void OnTriggerEnter(::UnityEngine::Collider* EA7DFFDE8620248D)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Collider*))((::PBYTE)hIl2Cpp + COLLISIONRECEIVERTOOL_ONTRIGGERENTER_OFFSET))(this, EA7DFFDE8620248D);
	}

	::System::Boolean get_onCollision()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + COLLISIONRECEIVERTOOL_GET_ONCOLLISION_OFFSET))(this);
	}

	::System::Void remove_onCollisionEnter(::System::Action_1<::UnityEngine::Collision*>* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::UnityEngine::Collision*>*))((::PBYTE)hIl2Cpp + COLLISIONRECEIVERTOOL_REMOVE_ONCOLLISIONENTER_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean get_onTrigger()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + COLLISIONRECEIVERTOOL_GET_ONTRIGGER_OFFSET))(this);
	}

	::System::Void remove_onTriggerEnter(::System::Action_1<::UnityEngine::Collider*>* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::UnityEngine::Collider*>*))((::PBYTE)hIl2Cpp + COLLISIONRECEIVERTOOL_REMOVE_ONTRIGGERENTER_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void set_onTrigger(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + COLLISIONRECEIVERTOOL_SET_ONTRIGGER_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void remove_onTriggerStay(::System::Action_1<::UnityEngine::Collider*>* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::UnityEngine::Collider*>*))((::PBYTE)hIl2Cpp + COLLISIONRECEIVERTOOL_REMOVE_ONTRIGGERSTAY_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void remove_onCollisionStay(::System::Action_1<::UnityEngine::Collision*>* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::UnityEngine::Collision*>*))((::PBYTE)hIl2Cpp + COLLISIONRECEIVERTOOL_REMOVE_ONCOLLISIONSTAY_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void add_onCollisionEnter(::System::Action_1<::UnityEngine::Collision*>* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::UnityEngine::Collision*>*))((::PBYTE)hIl2Cpp + COLLISIONRECEIVERTOOL_ADD_ONCOLLISIONENTER_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void OnTriggerStay(::UnityEngine::Collider* EA7DFFDE8620248D)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Collider*))((::PBYTE)hIl2Cpp + COLLISIONRECEIVERTOOL_ONTRIGGERSTAY_OFFSET))(this, EA7DFFDE8620248D);
	}

	::System::Void set_onCollision(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + COLLISIONRECEIVERTOOL_SET_ONCOLLISION_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void OnTriggerExit(::UnityEngine::Collider* EA7DFFDE8620248D)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Collider*))((::PBYTE)hIl2Cpp + COLLISIONRECEIVERTOOL_ONTRIGGEREXIT_OFFSET))(this, EA7DFFDE8620248D);
	}

	::System::Void add_onCollisionExit(::System::Action_1<::UnityEngine::Collision*>* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::UnityEngine::Collision*>*))((::PBYTE)hIl2Cpp + COLLISIONRECEIVERTOOL_ADD_ONCOLLISIONEXIT_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void remove_onTriggerExit(::System::Action_1<::UnityEngine::Collider*>* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::UnityEngine::Collider*>*))((::PBYTE)hIl2Cpp + COLLISIONRECEIVERTOOL_REMOVE_ONTRIGGEREXIT_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void OnCollisionEnter(::UnityEngine::Collision* B48FC2064B70FB09)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Collision*))((::PBYTE)hIl2Cpp + COLLISIONRECEIVERTOOL_ONCOLLISIONENTER_OFFSET))(this, B48FC2064B70FB09);
	}

	::System::Void add_onTriggerEnter(::System::Action_1<::UnityEngine::Collider*>* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::UnityEngine::Collider*>*))((::PBYTE)hIl2Cpp + COLLISIONRECEIVERTOOL_ADD_ONTRIGGERENTER_OFFSET))(this, E195662459BB85EA);
	}
};
