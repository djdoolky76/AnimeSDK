#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/FrameSequencerAnimationState.h"

namespace miHoYo::HYG { class FrameSequenceAnimation_B072976AAD49F6B3; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define EEDE215F53716951_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x893F730)
#define EEDE215F53716951__CTOR_OFFSET UNITYSDK_OFFSET(0x893F720)

inline static constexpr unsigned int EEDE215F53716951_TypeDefinitionIndex = 19802;

struct alignas(8) EEDE215F53716951
{
	::miHoYo::HYG::FrameSequencerAnimationState EDF47656FE384FB8; // 0x10
	::System::Byte _padding0[0x4];
	::miHoYo::HYG::FrameSequenceAnimation_B072976AAD49F6B3* F572EF6365118755; // 0x18

	::System::Void _ctor(::miHoYo::HYG::FrameSequencerAnimationState E4A1E691C4AF0F81, ::miHoYo::HYG::FrameSequenceAnimation_B072976AAD49F6B3* B3D271288425E9AB)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::FrameSequencerAnimationState, ::miHoYo::HYG::FrameSequenceAnimation_B072976AAD49F6B3*))((::PBYTE)hIl2Cpp + EEDE215F53716951__CTOR_OFFSET))(this, E4A1E691C4AF0F81, B3D271288425E9AB);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + EEDE215F53716951_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
