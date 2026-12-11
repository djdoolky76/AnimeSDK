#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Color.h"

#define P3D_BRUSH_A74E6BD8D85B9B33_E72C5281C74E9B99_OFFSET UNITYSDK_OFFSET(0xD285350)
#define P3D_BRUSH_A74E6BD8D85B9B33_FF5CB7979AD4E479_OFFSET UNITYSDK_OFFSET(0xD27FD20)

inline static constexpr unsigned int P3D_Brush_A74E6BD8D85B9B33_TypeDefinitionIndex = 17801;

class P3D_Brush_A74E6BD8D85B9B33 : public ::System::Object
{
public:
	static ::System::Void FF5CB7979AD4E479()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + P3D_BRUSH_A74E6BD8D85B9B33_FF5CB7979AD4E479_OFFSET))();
	}

	static ::UnityEngine::Color E72C5281C74E9B99(::UnityEngine::Color F49BF2385245BF1F, ::UnityEngine::Color A5DAFEECF4FA7110)
	{
		return ((::UnityEngine::Color(*)(::UnityEngine::Color, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + P3D_BRUSH_A74E6BD8D85B9B33_E72C5281C74E9B99_OFFSET))(F49BF2385245BF1F, A5DAFEECF4FA7110);
	}
};
