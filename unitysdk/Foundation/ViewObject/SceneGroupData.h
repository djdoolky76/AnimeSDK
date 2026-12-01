#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/EViewObjectInstanceSource.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/System/ValueType.h"

class GAIIGCJJCAO;

namespace Foundation::ViewObject
{
	inline static constexpr unsigned int SceneGroupData_TypeDefinitionIndex = 84830;

	struct alignas(8) SceneGroupData
	{
		::GAIIGCJJCAO* ServerInfo; // 0x10
		::Foundation::ViewObject::ViewObjectHandle ViewObjectHandle; // 0x18
		::Foundation::ViewObject::EViewObjectInstanceSource Source; // 0x28
	};
}
