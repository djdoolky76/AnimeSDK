#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

inline static constexpr unsigned int AttachmentPreviewTool_PlaceablePoint_TypeDefinitionIndex = 7589;

struct alignas(4) AttachmentPreviewTool_PlaceablePoint
{
	::UnityEngine::Vector3 pos; // 0x10
	::UnityEngine::Vector3 normal; // 0x1C
};
