#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

#define VERTEXPAINTER__CTOR_OFFSET UNITYSDK_OFFSET(0xCA287C0)

inline static constexpr unsigned int VertexPainter_TypeDefinitionIndex = 15266;

class VertexPainter : public ::UnityEngine::MonoBehaviour
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + VERTEXPAINTER__CTOR_OFFSET))(this);
	}
};
