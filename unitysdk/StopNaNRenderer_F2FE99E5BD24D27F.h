#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class Material; }

#define STOPNANRENDERER_F2FE99E5BD24D27F__CTOR_OFFSET UNITYSDK_OFFSET(0x14ECA3B0)

inline static constexpr unsigned int StopNaNRenderer_F2FE99E5BD24D27F_TypeDefinitionIndex = 48303;

class StopNaNRenderer_F2FE99E5BD24D27F : public ::System::Object
{
public:
	::UnityEngine::Material* B81365029BF3C26C; // 0x10
	::System::Boolean F82F3C99C891A357; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + STOPNANRENDERER_F2FE99E5BD24D27F__CTOR_OFFSET))(this);
	}
};
