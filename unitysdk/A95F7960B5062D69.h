#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2.h"

#define A95F7960B5062D69_A8B27057BAA3CFC7_OFFSET UNITYSDK_OFFSET(0x9BF3960)
#define A95F7960B5062D69_E9BA118687E41B45_OFFSET UNITYSDK_OFFSET(0x9BF3A90)

inline static constexpr unsigned int A95F7960B5062D69_TypeDefinitionIndex = 22428;

class A95F7960B5062D69 : public ::System::Object
{
public:
	static ::System::Void A8B27057BAA3CFC7(::UnityEngine::Vector2 B6707E8BC4A1F2F6)
	{
		return ((::System::Void(*)(::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + A95F7960B5062D69_A8B27057BAA3CFC7_OFFSET))(B6707E8BC4A1F2F6);
	}

	static ::System::Boolean E9BA118687E41B45(::UnityEngine::Vector2 B6707E8BC4A1F2F6, ::UnityEngine::Vector2& F58E2D703CACFBFB)
	{
		return ((::System::Boolean(*)(::UnityEngine::Vector2, ::UnityEngine::Vector2&))((::PBYTE)hIl2Cpp + A95F7960B5062D69_E9BA118687E41B45_OFFSET))(B6707E8BC4A1F2F6, F58E2D703CACFBFB);
	}
};
