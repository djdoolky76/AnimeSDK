#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Color.h"

#define P3D_BRUSH_F75AAEF1A90692EB_E72C5281C74E9B99_OFFSET UNITYSDK_OFFSET(0xD2855D0)
#define P3D_BRUSH_F75AAEF1A90692EB_FF5CB7979AD4E479_OFFSET UNITYSDK_OFFSET(0xD27E280)

inline static constexpr unsigned int P3D_Brush_F75AAEF1A90692EB_TypeDefinitionIndex = 17804;

class P3D_Brush_F75AAEF1A90692EB : public ::System::Object
{
public:
	static ::System::Void FF5CB7979AD4E479()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + P3D_BRUSH_F75AAEF1A90692EB_FF5CB7979AD4E479_OFFSET))();
	}

	static ::UnityEngine::Color E72C5281C74E9B99(::UnityEngine::Color F49BF2385245BF1F, ::UnityEngine::Color A5DAFEECF4FA7110)
	{
		return ((::UnityEngine::Color(*)(::UnityEngine::Color, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + P3D_BRUSH_F75AAEF1A90692EB_E72C5281C74E9B99_OFFSET))(F49BF2385245BF1F, A5DAFEECF4FA7110);
	}
};
