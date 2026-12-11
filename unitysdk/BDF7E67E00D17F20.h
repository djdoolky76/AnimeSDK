#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/NpcVisitReason.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace Proto { class NpcVisitData; }

#define BDF7E67E00D17F20__CTOR_1_OFFSET UNITYSDK_OFFSET(0x9EDC330)
#define BDF7E67E00D17F20__CTOR_OFFSET UNITYSDK_OFFSET(0x9EDC320)

inline static constexpr unsigned int BDF7E67E00D17F20_TypeDefinitionIndex = 23313;

class BDF7E67E00D17F20 : public ::System::Object
{
public:
	::System::Nullable_1<::UnityEngine::Vector3> B9A867F498343F68; // 0x10
	::System::Byte _padding0[0x8];
	::Proto::NpcVisitReason A425CDA8E22D8B91; // 0x20
	::System::Boolean A4854C8B32852307; // 0x24
	::System::Boolean E07F498D14B30DE2; // 0x25
	::System::Byte _padding1[0x2];
	::System::Int64 EED5C73FCC10F5C8; // 0x28
	::System::UInt32 A1BEFB6D7766DE3A; // 0x30
	::System::Nullable_1<::UnityEngine::Quaternion> BDE34D102739D2A0; // 0x34

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BDF7E67E00D17F20__CTOR_OFFSET))(this);
	}

	::System::Void _ctor_1(::Proto::NpcVisitData* AB86B43DFE29D347)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::NpcVisitData*))((::PBYTE)hIl2Cpp + BDF7E67E00D17F20__CTOR_1_OFFSET))(this, AB86B43DFE29D347);
	}
};
