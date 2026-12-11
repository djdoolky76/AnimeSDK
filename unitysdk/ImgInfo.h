#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RectInfo.h"
#include "unitysdk/UnityEngine/Color.h"

class GradientData;
namespace UnityEngine { class Sprite; }

#define IMGINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x8B54D20)

inline static constexpr unsigned int ImgInfo_TypeDefinitionIndex = 20545;

class ImgInfo : public ::RectInfo
{
public:
	::UnityEngine::Color imgColor; // 0x58
	::UnityEngine::Sprite* imgSprite; // 0x68
	::GradientData* gradientData; // 0x70

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IMGINFO__CTOR_OFFSET))(this);
	}
};
