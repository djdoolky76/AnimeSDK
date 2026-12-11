#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::UIElements { class Column; }
namespace UnityEngine::UIElements { class ColumnLayout; }

#define UNITYENGINE_UIELEMENTS_COLUMNLAYOUT___C__DISPLAYCLASS53_0__CTOR_OFFSET UNITYSDK_OFFSET(0x1527BF10)
#define UNITYENGINE_UIELEMENTS_COLUMNLAYOUT___C__DISPLAYCLASS53_0__RECOMPUTETOMAXWIDTHPROPORTIONALLY_B__1_OFFSET UNITYSDK_OFFSET(0x1527DC30)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int ColumnLayout___c__DisplayClass53_0_TypeDefinitionIndex = 49147;

	class ColumnLayout___c__DisplayClass53_0 : public ::System::Object
	{
	public:
		::System::Single totalColumnWidth; // 0x10
		::System::Byte _padding0[0x4];
		::UnityEngine::UIElements::ColumnLayout* __4__this; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COLUMNLAYOUT___C__DISPLAYCLASS53_0__CTOR_OFFSET))(this);
		}

		::System::Void _RecomputeToMaxWidthProportionally_b__1(::UnityEngine::UIElements::Column* A9CF98C4ADA39894)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::Column*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COLUMNLAYOUT___C__DISPLAYCLASS53_0__RECOMPUTETOMAXWIDTHPROPORTIONALLY_B__1_OFFSET))(this, A9CF98C4ADA39894);
		}
	};
}
