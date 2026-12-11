#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"
#include "unitysdk/miHoYo/HYG/JsonGraph/NodePortType.h"

#define BA15E21D38509923__CTOR_OFFSET UNITYSDK_OFFSET(0xCA64BA0)

inline static constexpr unsigned int BA15E21D38509923_TypeDefinitionIndex = 1520;

class BA15E21D38509923 : public ::System::Attribute
{
public:
	::miHoYo::HYG::JsonGraph::NodePortType F3EC16012EFA1CBC; // 0x10

	::System::Void _ctor(::miHoYo::HYG::JsonGraph::NodePortType F3EC16012EFA1CBC)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::JsonGraph::NodePortType))((::PBYTE)hIl2Cpp + BA15E21D38509923__CTOR_OFFSET))(this, F3EC16012EFA1CBC);
	}
};
