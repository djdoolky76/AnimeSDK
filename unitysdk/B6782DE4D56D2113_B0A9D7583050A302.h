#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class B6782DE4D56D2113;
namespace Proto { class NpcSetIndoorDecorTriggerRsp; }
namespace System { template <typename T> class Action_1; }

#define B6782DE4D56D2113_B0A9D7583050A302_F5AAB2E66A130E8A_OFFSET UNITYSDK_OFFSET(0xC107670)
#define B6782DE4D56D2113_B0A9D7583050A302__CTOR_OFFSET UNITYSDK_OFFSET(0xC106190)

inline static constexpr unsigned int B6782DE4D56D2113_B0A9D7583050A302_TypeDefinitionIndex = 11570;

class B6782DE4D56D2113_B0A9D7583050A302 : public ::System::Object
{
public:
	::B6782DE4D56D2113* BC616BB28EA26010; // 0x10
	::System::Action_1<::System::Int32>* B3D271288425E9AB; // 0x18
	::System::UInt32 F342E1E0860FA90A; // 0x20
	::System::Boolean B2496B24590517C5; // 0x24

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B6782DE4D56D2113_B0A9D7583050A302__CTOR_OFFSET))(this);
	}

	::System::Void F5AAB2E66A130E8A(::Proto::NpcSetIndoorDecorTriggerRsp* A936280392CF0003)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::NpcSetIndoorDecorTriggerRsp*))((::PBYTE)hIl2Cpp + B6782DE4D56D2113_B0A9D7583050A302_F5AAB2E66A130E8A_OFFSET))(this, A936280392CF0003);
	}
};
