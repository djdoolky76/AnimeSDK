#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

class AkAuxSendArray;
class AkEnvironment;
class AkEnvironmentPortal;
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Collider; }
namespace UnityEngine { class GameObject; }

#define AKGAMEOBJENVIRONMENTDATA_ADDAKENVIRONMENT_OFFSET UNITYSDK_OFFSET(0x6187D90)
#define AKGAMEOBJENVIRONMENTDATA_ADDHIGHESTPRIORITYENVIRONMENTSFROMPORTALS_OFFSET UNITYSDK_OFFSET(0x6186710)
#define AKGAMEOBJENVIRONMENTDATA_ADDHIGHESTPRIORITYENVIRONMENTS_OFFSET UNITYSDK_OFFSET(0x6186200)
#define AKGAMEOBJENVIRONMENTDATA_AKENVIRONMENTBELONGSTOACTIVEPORTALS_OFFSET UNITYSDK_OFFSET(0x6185F00)
#define AKGAMEOBJENVIRONMENTDATA_REMOVEAKENVIRONMENT_OFFSET UNITYSDK_OFFSET(0x61871A0)
#define AKGAMEOBJENVIRONMENTDATA_REMOVEENVIRONMENT_OFFSET UNITYSDK_OFFSET(0x6187130)
#define AKGAMEOBJENVIRONMENTDATA_TRYADDENVIRONMENT_OFFSET UNITYSDK_OFFSET(0x6187840)
#define AKGAMEOBJENVIRONMENTDATA_UPDATEAUXSEND_OFFSET UNITYSDK_OFFSET(0x6187CB0)
#define AKGAMEOBJENVIRONMENTDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x6187A40)

inline static constexpr unsigned int AkGameObjEnvironmentData_TypeDefinitionIndex = 60250;

class AkGameObjEnvironmentData : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::AkEnvironment*>* activeEnvironmentsFromPortals; // 0x10
	::AkAuxSendArray* auxSendValues; // 0x18
	::System::Collections::Generic::List_1<::AkEnvironment*>* activeEnvironments; // 0x20
	::System::Collections::Generic::List_1<::AkEnvironmentPortal*>* activePortals; // 0x28
	::UnityEngine::Vector3 lastPosition; // 0x30
	::System::Boolean hasEnvironmentListChanged; // 0x3C
	::System::Boolean hasActivePortalListChanged; // 0x3D
	::System::Boolean hasSentZero; // 0x3E

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKGAMEOBJENVIRONMENTDATA__CTOR_OFFSET))(this);
	}

	::System::Boolean AkEnvironmentBelongsToActivePortals(::AkEnvironment* BA348B702C476C08)
	{
		return ((::System::Boolean(*)(::PVOID, ::AkEnvironment*))((::PBYTE)hIl2Cpp + AKGAMEOBJENVIRONMENTDATA_AKENVIRONMENTBELONGSTOACTIVEPORTALS_OFFSET))(this, BA348B702C476C08);
	}

	::System::Void AddHighestPriorityEnvironments(::UnityEngine::Vector3 E9B0D312D0999C8E)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + AKGAMEOBJENVIRONMENTDATA_ADDHIGHESTPRIORITYENVIRONMENTS_OFFSET))(this, E9B0D312D0999C8E);
	}

	::System::Void AddHighestPriorityEnvironmentsFromPortals(::UnityEngine::Vector3 E9B0D312D0999C8E)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + AKGAMEOBJENVIRONMENTDATA_ADDHIGHESTPRIORITYENVIRONMENTSFROMPORTALS_OFFSET))(this, E9B0D312D0999C8E);
	}

	::System::Void RemoveEnvironment(::AkEnvironment* BA348B702C476C08)
	{
		return ((::System::Void(*)(::PVOID, ::AkEnvironment*))((::PBYTE)hIl2Cpp + AKGAMEOBJENVIRONMENTDATA_REMOVEENVIRONMENT_OFFSET))(this, BA348B702C476C08);
	}

	::System::Void RemoveAkEnvironment(::UnityEngine::Collider* E8AD11309AA9F1B0, ::UnityEngine::Collider* E997D769F34FC26C)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Collider*, ::UnityEngine::Collider*))((::PBYTE)hIl2Cpp + AKGAMEOBJENVIRONMENTDATA_REMOVEAKENVIRONMENT_OFFSET))(this, E8AD11309AA9F1B0, E997D769F34FC26C);
	}

	::System::Void TryAddEnvironment(::AkEnvironment* BA348B702C476C08)
	{
		return ((::System::Void(*)(::PVOID, ::AkEnvironment*))((::PBYTE)hIl2Cpp + AKGAMEOBJENVIRONMENTDATA_TRYADDENVIRONMENT_OFFSET))(this, BA348B702C476C08);
	}

	::System::Void UpdateAuxSend(::UnityEngine::GameObject* ACD87A545B888497, ::UnityEngine::Vector3 E9B0D312D0999C8E)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + AKGAMEOBJENVIRONMENTDATA_UPDATEAUXSEND_OFFSET))(this, ACD87A545B888497, E9B0D312D0999C8E);
	}

	::System::Void AddAkEnvironment(::UnityEngine::Collider* E8AD11309AA9F1B0, ::UnityEngine::Collider* E997D769F34FC26C)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Collider*, ::UnityEngine::Collider*))((::PBYTE)hIl2Cpp + AKGAMEOBJENVIRONMENTDATA_ADDAKENVIRONMENT_OFFSET))(this, E8AD11309AA9F1B0, E997D769F34FC26C);
	}
};
