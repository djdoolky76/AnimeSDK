#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Color.h"

#define P3D_BRUSH_A59382126030974B_E72C5281C74E9B99_OFFSET UNITYSDK_OFFSET(0xD285FF0)
#define P3D_BRUSH_A59382126030974B_FF5CB7979AD4E479_OFFSET UNITYSDK_OFFSET(0xD280D50)

inline static constexpr unsigned int P3D_Brush_A59382126030974B_TypeDefinitionIndex = 17808;

class P3D_Brush_A59382126030974B : public ::System::Object
{
public:
	static ::System::Void FF5CB7979AD4E479()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + P3D_BRUSH_A59382126030974B_FF5CB7979AD4E479_OFFSET))();
	}

	static ::UnityEngine::Color E72C5281C74E9B99(::UnityEngine::Color F49BF2385245BF1F, ::UnityEngine::Color E54B8A3D701C64F7)
	{
		return ((::UnityEngine::Color(*)(::UnityEngine::Color, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + P3D_BRUSH_A59382126030974B_E72C5281C74E9B99_OFFSET))(F49BF2385245BF1F, E54B8A3D701C64F7);
	}
};
