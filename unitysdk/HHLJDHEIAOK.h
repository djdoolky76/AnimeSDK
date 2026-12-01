#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/ECBPKCGLNEK.h"
#include "unitysdk/FlexBuffers/FlxValue.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace UnityEngine { class AnimationCurve; }

#define HHLJDHEIAOK_NOAMLDBMIII_1_OFFSET UNITYSDK_OFFSET(0x18C08520)
#define HHLJDHEIAOK_NOAMLDBMIII_2_OFFSET UNITYSDK_OFFSET(0x18C085E0)
#define HHLJDHEIAOK_NOAMLDBMIII_3_OFFSET UNITYSDK_OFFSET(0x18C08680)
#define HHLJDHEIAOK_NOAMLDBMIII_4_OFFSET UNITYSDK_OFFSET(0x18C08790)
#define HHLJDHEIAOK_NOAMLDBMIII_6_OFFSET UNITYSDK_OFFSET(0x18C08850)
#define HHLJDHEIAOK_NOAMLDBMIII_7_OFFSET UNITYSDK_OFFSET(0x18C08A20)
#define HHLJDHEIAOK_NOAMLDBMIII_OFFSET UNITYSDK_OFFSET(0x18C08420)

inline static constexpr unsigned int HHLJDHEIAOK_TypeDefinitionIndex = 82314;

class HHLJDHEIAOK : public ::System::Object
{
public:
	static ::System::Boolean NOAMLDBMIII(::FlexBuffers::FlxValue HJONGEBNAHE, ::System::Object*& CCPFNEJPEPE)
	{
		return ((::System::Boolean(*)(::FlexBuffers::FlxValue, ::System::Object*&))((::PBYTE)hIl2Cpp + HHLJDHEIAOK_NOAMLDBMIII_OFFSET))(HJONGEBNAHE, CCPFNEJPEPE);
	}

	static ::System::Boolean NOAMLDBMIII_1(::FlexBuffers::FlxValue HJONGEBNAHE, ::Foundation::AssetPath& GFHIGMFALEB)
	{
		return ((::System::Boolean(*)(::FlexBuffers::FlxValue, ::Foundation::AssetPath&))((::PBYTE)hIl2Cpp + HHLJDHEIAOK_NOAMLDBMIII_1_OFFSET))(HJONGEBNAHE, GFHIGMFALEB);
	}

	static ::System::Boolean NOAMLDBMIII_2(::FlexBuffers::FlxValue HJONGEBNAHE, ::ECBPKCGLNEK& DPIIFIMLLKN)
	{
		return ((::System::Boolean(*)(::FlexBuffers::FlxValue, ::ECBPKCGLNEK&))((::PBYTE)hIl2Cpp + HHLJDHEIAOK_NOAMLDBMIII_2_OFFSET))(HJONGEBNAHE, DPIIFIMLLKN);
	}

	static ::System::Boolean NOAMLDBMIII_3(::FlexBuffers::FlxValue HJONGEBNAHE, ::UnityEngine::Color& JEGKHPIFEKD)
	{
		return ((::System::Boolean(*)(::FlexBuffers::FlxValue, ::UnityEngine::Color&))((::PBYTE)hIl2Cpp + HHLJDHEIAOK_NOAMLDBMIII_3_OFFSET))(HJONGEBNAHE, JEGKHPIFEKD);
	}

	static ::System::Boolean NOAMLDBMIII_4(::FlexBuffers::FlxValue HJONGEBNAHE, ::UnityEngine::AnimationCurve*& KGODOGFKCCK)
	{
		return ((::System::Boolean(*)(::FlexBuffers::FlxValue, ::UnityEngine::AnimationCurve*&))((::PBYTE)hIl2Cpp + HHLJDHEIAOK_NOAMLDBMIII_4_OFFSET))(HJONGEBNAHE, KGODOGFKCCK);
	}

	static ::System::Boolean NOAMLDBMIII_6(::FlexBuffers::FlxValue HJONGEBNAHE, ::UnityEngine::Vector2& JEGKHPIFEKD)
	{
		return ((::System::Boolean(*)(::FlexBuffers::FlxValue, ::UnityEngine::Vector2&))((::PBYTE)hIl2Cpp + HHLJDHEIAOK_NOAMLDBMIII_6_OFFSET))(HJONGEBNAHE, JEGKHPIFEKD);
	}

	static ::System::Boolean NOAMLDBMIII_7(::FlexBuffers::FlxValue HJONGEBNAHE, ::UnityEngine::Vector3& JEGKHPIFEKD)
	{
		return ((::System::Boolean(*)(::FlexBuffers::FlxValue, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + HHLJDHEIAOK_NOAMLDBMIII_7_OFFSET))(HJONGEBNAHE, JEGKHPIFEKD);
	}
};
