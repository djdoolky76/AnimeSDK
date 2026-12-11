#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/FC6A26B422631818.h"

namespace miHoYo::HYG::DOAnimation { class ClipBakeDatabaseCompact; }

#define FAF4D7F185C61E7D_FD4D96739E1EEB3D_OFFSET UNITYSDK_OFFSET(0xC700110)
#define FAF4D7F185C61E7D__CTOR_OFFSET UNITYSDK_OFFSET(0xC7001E0)

inline static constexpr unsigned int FAF4D7F185C61E7D_TypeDefinitionIndex = 13908;

struct alignas(8) FAF4D7F185C61E7D
{
	::miHoYo::HYG::DOAnimation::ClipBakeDatabaseCompact* BD80E391F64671DB; // 0x10
	::System::Int32 BFCFCFFAFA315060; // 0x18

	::System::Void _ctor(::miHoYo::HYG::DOAnimation::ClipBakeDatabaseCompact* B35C09C770BADF0B, ::System::Int32 FF899A421AA2A356)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DOAnimation::ClipBakeDatabaseCompact*, ::System::Int32))((::PBYTE)hIl2Cpp + FAF4D7F185C61E7D__CTOR_OFFSET))(this, B35C09C770BADF0B, FF899A421AA2A356);
	}

	::FC6A26B422631818 FD4D96739E1EEB3D()
	{
		return ((::FC6A26B422631818(*)(::PVOID))((::PBYTE)hIl2Cpp + FAF4D7F185C61E7D_FD4D96739E1EEB3D_OFFSET))(this);
	}
};
