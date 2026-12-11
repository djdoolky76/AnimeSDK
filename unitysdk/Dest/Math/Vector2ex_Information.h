#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/JsonGraph/MVector2.h"

#define DEST_MATH_VECTOR2EX_INFORMATION__CTOR_OFFSET UNITYSDK_OFFSET(0xC6ADA10)

namespace Dest::Math
{
	inline static constexpr unsigned int Vector2ex_Information_TypeDefinitionIndex = 13766;

	class Vector2ex_Information : public ::System::Object
	{
	public:
		::Il2CppArray<::System::Int32>* Extreme; // 0x10
		::Il2CppArray<::miHoYo::HYG::JsonGraph::MVector2>* Direction; // 0x18
		::System::Boolean ExtremeCCW; // 0x20
		::System::Byte _padding0[0x3];
		::System::Int32 Dimension; // 0x24
		::System::Single MaxRange; // 0x28
		::miHoYo::HYG::JsonGraph::MVector2 Origin; // 0x2C
		::miHoYo::HYG::JsonGraph::MVector2 Max; // 0x34
		::miHoYo::HYG::JsonGraph::MVector2 Min; // 0x3C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DEST_MATH_VECTOR2EX_INFORMATION__CTOR_OFFSET))(this);
		}
	};
}
