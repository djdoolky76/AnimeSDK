#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ONKNDAIEJAP.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTaskVoid.h"

namespace MoleMole::Battle { class Entity; }
namespace System { class String; }
namespace System::Threading { class CancellationTokenSource; }
namespace UnityEngine { class Transform; }

#define OMGFOIKGJDK_ELLIPADNEOO_OFFSET UNITYSDK_OFFSET(0x15375960)
#define OMGFOIKGJDK_GHKNMEKFLCO_OFFSET UNITYSDK_OFFSET(0x15375A60)
#define OMGFOIKGJDK_HLCMIOKLENJ_OFFSET UNITYSDK_OFFSET(0x153758F0)
#define OMGFOIKGJDK_JJPGKEOAGFJ_OFFSET UNITYSDK_OFFSET(0x153757E0)
#define OMGFOIKGJDK_MPKLHKLAHLP_OFFSET UNITYSDK_OFFSET(0x153759D0)
#define OMGFOIKGJDK__CTOR_OFFSET UNITYSDK_OFFSET(0x153759C0)

inline static constexpr unsigned int OMGFOIKGJDK_TypeDefinitionIndex = 88098;

class OMGFOIKGJDK : public ::ONKNDAIEJAP
{
public:
	::System::String* NEMKIJAJPDC; // 0x18
	::UnityEngine::Transform* AMNIOCHCKBD; // 0x20
	::MoleMole::Battle::Entity* KMJAJHILGLA; // 0x28
	::System::Threading::CancellationTokenSource* CIFPCJAKMMD; // 0x30
	::System::Single CPEPAIMGIKF; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OMGFOIKGJDK__CTOR_OFFSET))(this);
	}

	::System::Void JJPGKEOAGFJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OMGFOIKGJDK_JJPGKEOAGFJ_OFFSET))(this);
	}

	::System::Void ELLIPADNEOO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OMGFOIKGJDK_ELLIPADNEOO_OFFSET))(this);
	}

	::System::Void MPKLHKLAHLP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OMGFOIKGJDK_MPKLHKLAHLP_OFFSET))(this);
	}

	::Cysharp::Threading::Tasks::UniTaskVoid HLCMIOKLENJ()
	{
		return ((::Cysharp::Threading::Tasks::UniTaskVoid(*)(::PVOID))((::PBYTE)hIl2Cpp + OMGFOIKGJDK_HLCMIOKLENJ_OFFSET))(this);
	}

	::System::Void GHKNMEKFLCO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OMGFOIKGJDK_GHKNMEKFLCO_OFFSET))(this);
	}
};
