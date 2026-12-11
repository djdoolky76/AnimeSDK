#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/VFXHandle.h"

namespace UnityEngine { class GameObject; }
namespace miHoYo::HYG::Entities { class TagVfxConfig; }

#define F548C19A9B17AF35_F61482146F74EA67__CTOR_OFFSET UNITYSDK_OFFSET(0x89A00D0)

inline static constexpr unsigned int F548C19A9B17AF35_F61482146F74EA67_TypeDefinitionIndex = 19995;

class F548C19A9B17AF35_F61482146F74EA67 : public ::System::Object
{
public:
	::miHoYo::HYG::Entities::TagVfxConfig* F060E33C3417F783; // 0x10
	::UnityEngine::GameObject* F8485DE5DDA91C0A; // 0x18
	::System::Boolean B3FC84DB5CA1F845; // 0x20
	::System::Byte _padding0[0x7];
	::miHoYo::HYG::VFXHandle F221E7A806510695; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F548C19A9B17AF35_F61482146F74EA67__CTOR_OFFSET))(this);
	}
};
