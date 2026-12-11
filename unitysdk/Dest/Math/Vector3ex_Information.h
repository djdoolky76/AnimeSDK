#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/JsonGraph/MVector3.h"

#define DEST_MATH_VECTOR3EX_INFORMATION__CTOR_OFFSET UNITYSDK_OFFSET(0x9D29890)

namespace Dest::Math
{
	inline static constexpr unsigned int Vector3ex_Information_TypeDefinitionIndex = 22832;

	class Vector3ex_Information : public ::System::Object
	{
	public:
		::Il2CppArray<::miHoYo::HYG::JsonGraph::MVector3>* Direction; // 0x10
		::Il2CppArray<::System::Int32>* Extreme; // 0x18
		::System::Single MaxRange; // 0x20
		::System::Int32 Dimension; // 0x24
		::miHoYo::HYG::JsonGraph::MVector3 Min; // 0x28
		::miHoYo::HYG::JsonGraph::MVector3 Origin; // 0x34
		::System::Boolean ExtremeCCW; // 0x40
		::System::Byte _padding0[0x3];
		::miHoYo::HYG::JsonGraph::MVector3 Max; // 0x44

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DEST_MATH_VECTOR3EX_INFORMATION__CTOR_OFFSET))(this);
		}
	};
}
