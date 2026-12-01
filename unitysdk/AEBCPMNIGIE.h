#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace MoleMole::MiniGame::BangbooPartyGame { class MonoMarcelBlock; }
namespace UnityEngine { class Transform; }

#define AEBCPMNIGIE_APNOPDLLKKA_OFFSET UNITYSDK_OFFSET(0x13809940)
#define AEBCPMNIGIE__CTOR_OFFSET UNITYSDK_OFFSET(0x13809880)

inline static constexpr unsigned int AEBCPMNIGIE_TypeDefinitionIndex = 47243;

class AEBCPMNIGIE : public ::System::Object
{
public:
	::MoleMole::MiniGame::BangbooPartyGame::MonoMarcelBlock* JGPFJJLACCD; // 0x10
	::UnityEngine::Transform* KAGMDFONDKN; // 0x18
	::UnityEngine::Vector3 FENJPFMECDF; // 0x20
	::System::UInt32 CBPOJHHEOJC; // 0x2C

	::System::Void _ctor(::MoleMole::MiniGame::BangbooPartyGame::MonoMarcelBlock* ECBMHIJAHHI, ::System::UInt32 BMCNCIFEAEB)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::MiniGame::BangbooPartyGame::MonoMarcelBlock*, ::System::UInt32))((::PBYTE)hIl2Cpp + AEBCPMNIGIE__CTOR_OFFSET))(this, ECBMHIJAHHI, BMCNCIFEAEB);
	}

	::System::Boolean APNOPDLLKKA()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AEBCPMNIGIE_APNOPDLLKKA_OFFSET))(this);
	}
};
