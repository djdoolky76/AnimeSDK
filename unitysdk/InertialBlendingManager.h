#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

class InertialBlending;
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Transform; }

#define INERTIALBLENDINGMANAGER_INIT_OFFSET UNITYSDK_OFFSET(0xB3236D0)
#define INERTIALBLENDINGMANAGER_LATETICK_OFFSET UNITYSDK_OFFSET(0xB323920)
#define INERTIALBLENDINGMANAGER_RECURBONEACTION_OFFSET UNITYSDK_OFFSET(0xB323170)
#define INERTIALBLENDINGMANAGER_SETENABLEBYQUALITY_OFFSET UNITYSDK_OFFSET(0xB323AD0)
#define INERTIALBLENDINGMANAGER_STARTBLEND_OFFSET UNITYSDK_OFFSET(0xB323530)
#define INERTIALBLENDINGMANAGER__CTOR_OFFSET UNITYSDK_OFFSET(0xB323AB0)

inline static constexpr unsigned int InertialBlendingManager_TypeDefinitionIndex = 7156;

class InertialBlendingManager : public ::UnityEngine::MonoBehaviour
{
public:
	::UnityEngine::Transform* rootBone; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::String*, ::InertialBlending*>* inertias; // 0x28
	::System::Collections::Generic::List_1<::InertialBlending*>* inertiaList; // 0x30
	::System::Boolean hasInit; // 0x38
	::System::Boolean enableByQuality; // 0x39

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + INERTIALBLENDINGMANAGER__CTOR_OFFSET))(this);
	}

	::System::Void RecurBoneAction(::UnityEngine::Transform* BC540AF61DCC47B7, ::System::Action_1<::UnityEngine::Transform*>* B68FE63E3C4511BA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*, ::System::Action_1<::UnityEngine::Transform*>*))((::PBYTE)hIl2Cpp + INERTIALBLENDINGMANAGER_RECURBONEACTION_OFFSET))(this, BC540AF61DCC47B7, B68FE63E3C4511BA);
	}

	::System::Void StartBlend(::System::Single AFD5C6E23FE127FA, ::System::Boolean AFAEFB4DEA958818)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + INERTIALBLENDINGMANAGER_STARTBLEND_OFFSET))(this, AFD5C6E23FE127FA, AFAEFB4DEA958818);
	}

	::System::Void Init(::UnityEngine::Transform* BC540AF61DCC47B7, ::System::Boolean EC2FD93E04AAE760)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*, ::System::Boolean))((::PBYTE)hIl2Cpp + INERTIALBLENDINGMANAGER_INIT_OFFSET))(this, BC540AF61DCC47B7, EC2FD93E04AAE760);
	}

	::System::Void LateTick(::System::Single E137857F053F828C)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + INERTIALBLENDINGMANAGER_LATETICK_OFFSET))(this, E137857F053F828C);
	}

	::System::Void SetEnableByQuality(::System::Boolean B2496B24590517C5)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + INERTIALBLENDINGMANAGER_SETENABLEBYQUALITY_OFFSET))(this, B2496B24590517C5);
	}
};
