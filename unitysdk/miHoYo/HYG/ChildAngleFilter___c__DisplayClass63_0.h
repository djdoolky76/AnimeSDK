#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace miHoYo::HYG { class ChildAngleFilter; }
namespace miHoYo::HYG { class ChildAngleFilter_ItemData; }

#define MIHOYO_HYG_CHILDANGLEFILTER___C__DISPLAYCLASS63_0__CTOR_OFFSET UNITYSDK_OFFSET(0xAE40D90)
#define MIHOYO_HYG_CHILDANGLEFILTER___C__DISPLAYCLASS63_0__RETURNTOPOOL_B__0_OFFSET UNITYSDK_OFFSET(0xAE468F0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ChildAngleFilter___c__DisplayClass63_0_TypeDefinitionIndex = 5418;

	class ChildAngleFilter___c__DisplayClass63_0 : public ::System::Object
	{
	public:
		::miHoYo::HYG::ChildAngleFilter* __4__this; // 0x10
		::miHoYo::HYG::ChildAngleFilter_ItemData* itemData; // 0x18
		::System::Int32 index; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CHILDANGLEFILTER___C__DISPLAYCLASS63_0__CTOR_OFFSET))(this);
		}

		::System::Void _ReturnToPool_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CHILDANGLEFILTER___C__DISPLAYCLASS63_0__RETURNTOPOOL_B__0_OFFSET))(this);
		}
	};
}
