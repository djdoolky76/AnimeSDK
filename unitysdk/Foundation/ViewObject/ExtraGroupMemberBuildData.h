#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HOGMFLIBMLK.h"
#include "unitysdk/System/ValueType.h"

class CNMGONAFCOM;
class HALJDHEKNFG;
namespace Foundation::ViewObject { class ViewObjectComponentInjection; }

namespace Foundation::ViewObject
{
	inline static constexpr unsigned int ExtraGroupMemberBuildData_TypeDefinitionIndex = 88982;

	struct alignas(8) ExtraGroupMemberBuildData
	{
		::HALJDHEKNFG* MemberConfig; // 0x10
		::CNMGONAFCOM* ViewObjectConfig; // 0x18
		::Foundation::ViewObject::ViewObjectComponentInjection* InjectedComponents; // 0x20
		::HOGMFLIBMLK EntitySpawnPolicy; // 0x28
	};
}
