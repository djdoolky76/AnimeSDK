#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class A1C34CCEECEB5A70;

#define MIHOYO_HYG_FGRAPH_NODEDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xD9A4C90)

namespace miHoYo::HYG::FGraph
{
	inline static constexpr unsigned int NodeData_TypeDefinitionIndex = 61160;

	class NodeData : public ::System::Object
	{
	public:
		::System::Int32 i; // 0x10
		::System::Byte _padding0[0x4];
		::A1C34CCEECEB5A70* child; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FGRAPH_NODEDATA__CTOR_OFFSET))(this);
		}
	};
}
