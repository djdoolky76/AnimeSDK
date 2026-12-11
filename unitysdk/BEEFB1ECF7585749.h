#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class BoxCollider; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class MeshRenderer; }

#define BEEFB1ECF7585749__CTOR_OFFSET UNITYSDK_OFFSET(0xD415A80)

inline static constexpr unsigned int BEEFB1ECF7585749_TypeDefinitionIndex = 18468;

class BEEFB1ECF7585749 : public ::System::Object
{
public:
	::UnityEngine::GameObject* EC796E9F2CFC3BDB; // 0x10
	::UnityEngine::MeshRenderer* BD96C80E1EB96373; // 0x18
	::UnityEngine::BoxCollider* F16580D445F87761; // 0x20
	::UnityEngine::GameObject* B49C44E56753456D; // 0x28
	::System::UInt64 E685A5BA2552D80C; // 0x30
	::System::Boolean B2FC9D6CEDEBFD9B; // 0x38
	::System::Byte _padding0[0x3];
	::System::Int32 A517722200F4DAB4; // 0x3C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEEFB1ECF7585749__CTOR_OFFSET))(this);
	}
};
