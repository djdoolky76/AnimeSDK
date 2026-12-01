#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ONKNDAIEJAP.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTaskVoid.h"

namespace MoleMole::Battle { class Entity; }
namespace System { class String; }
namespace System::Threading { class CancellationTokenSource; }
namespace UnityEngine { class Transform; }

#define OHBFLCIMNGL_ELLIPADNEOO_OFFSET UNITYSDK_OFFSET(0x149FF1B0)
#define OHBFLCIMNGL_GHKNMEKFLCO_OFFSET UNITYSDK_OFFSET(0x149FF2B0)
#define OHBFLCIMNGL_HLCMIOKLENJ_OFFSET UNITYSDK_OFFSET(0x149FF140)
#define OHBFLCIMNGL_JJPGKEOAGFJ_OFFSET UNITYSDK_OFFSET(0x149FF030)
#define OHBFLCIMNGL_MPKLHKLAHLP_OFFSET UNITYSDK_OFFSET(0x149FF220)
#define OHBFLCIMNGL__CTOR_OFFSET UNITYSDK_OFFSET(0x149FF210)

inline static constexpr unsigned int OHBFLCIMNGL_TypeDefinitionIndex = 87025;

class OHBFLCIMNGL : public ::ONKNDAIEJAP
{
public:
	::UnityEngine::Transform* AMNIOCHCKBD; // 0x18
	::System::String* NEMKIJAJPDC; // 0x20
	::System::Threading::CancellationTokenSource* CIFPCJAKMMD; // 0x28
	::MoleMole::Battle::Entity* KMJAJHILGLA; // 0x30
	::System::Single CPEPAIMGIKF; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OHBFLCIMNGL__CTOR_OFFSET))(this);
	}

	::System::Void JJPGKEOAGFJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OHBFLCIMNGL_JJPGKEOAGFJ_OFFSET))(this);
	}

	::System::Void ELLIPADNEOO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OHBFLCIMNGL_ELLIPADNEOO_OFFSET))(this);
	}

	::System::Void MPKLHKLAHLP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OHBFLCIMNGL_MPKLHKLAHLP_OFFSET))(this);
	}

	::Cysharp::Threading::Tasks::UniTaskVoid HLCMIOKLENJ()
	{
		return ((::Cysharp::Threading::Tasks::UniTaskVoid(*)(::PVOID))((::PBYTE)hIl2Cpp + OHBFLCIMNGL_HLCMIOKLENJ_OFFSET))(this);
	}

	::System::Void GHKNMEKFLCO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OHBFLCIMNGL_GHKNMEKFLCO_OFFSET))(this);
	}
};
