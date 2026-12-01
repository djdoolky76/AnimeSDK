#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Color32.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace UnityEngine { class AnimationCurve; }
namespace UnityEngine { class Object; }

#define NGMIOJAIBFE_HIDDADGFEIC_1_OFFSET UNITYSDK_OFFSET(0x170113F0)
#define NGMIOJAIBFE_HIDDADGFEIC_2_OFFSET UNITYSDK_OFFSET(0x17011400)
#define NGMIOJAIBFE_HIDDADGFEIC_3_OFFSET UNITYSDK_OFFSET(0x17011410)
#define NGMIOJAIBFE_HIDDADGFEIC_4_OFFSET UNITYSDK_OFFSET(0x17011420)
#define NGMIOJAIBFE_HIDDADGFEIC_5_OFFSET UNITYSDK_OFFSET(0x17011430)
#define NGMIOJAIBFE_HIDDADGFEIC_6_OFFSET UNITYSDK_OFFSET(0x17011440)
#define NGMIOJAIBFE_HIDDADGFEIC_OFFSET UNITYSDK_OFFSET(0x170113E0)

inline static constexpr unsigned int NGMIOJAIBFE_TypeDefinitionIndex = 54614;

class NGMIOJAIBFE : public ::System::Object
{
public:
	static ::System::Void HIDDADGFEIC(::UnityEngine::Vector2 LDCCKBNJNJI, ::UnityEngine::Vector2& EJPALBHJAFP)
	{
		return ((::System::Void(*)(::UnityEngine::Vector2, ::UnityEngine::Vector2&))((::PBYTE)hIl2Cpp + NGMIOJAIBFE_HIDDADGFEIC_OFFSET))(LDCCKBNJNJI, EJPALBHJAFP);
	}

	static ::System::Void HIDDADGFEIC_1(::UnityEngine::Color LDCCKBNJNJI, ::UnityEngine::Color& EJPALBHJAFP)
	{
		return ((::System::Void(*)(::UnityEngine::Color, ::UnityEngine::Color&))((::PBYTE)hIl2Cpp + NGMIOJAIBFE_HIDDADGFEIC_1_OFFSET))(LDCCKBNJNJI, EJPALBHJAFP);
	}

	static ::System::Void HIDDADGFEIC_2(::UnityEngine::Object* LDCCKBNJNJI, ::UnityEngine::Object*& EJPALBHJAFP)
	{
		return ((::System::Void(*)(::UnityEngine::Object*, ::UnityEngine::Object*&))((::PBYTE)hIl2Cpp + NGMIOJAIBFE_HIDDADGFEIC_2_OFFSET))(LDCCKBNJNJI, EJPALBHJAFP);
	}

	static ::System::Void HIDDADGFEIC_3(::UnityEngine::Vector4 LDCCKBNJNJI, ::UnityEngine::Vector4& EJPALBHJAFP)
	{
		return ((::System::Void(*)(::UnityEngine::Vector4, ::UnityEngine::Vector4&))((::PBYTE)hIl2Cpp + NGMIOJAIBFE_HIDDADGFEIC_3_OFFSET))(LDCCKBNJNJI, EJPALBHJAFP);
	}

	static ::System::Void HIDDADGFEIC_4(::UnityEngine::Vector3 LDCCKBNJNJI, ::UnityEngine::Vector3& EJPALBHJAFP)
	{
		return ((::System::Void(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + NGMIOJAIBFE_HIDDADGFEIC_4_OFFSET))(LDCCKBNJNJI, EJPALBHJAFP);
	}

	static ::System::Void HIDDADGFEIC_5(::UnityEngine::Color32 LDCCKBNJNJI, ::UnityEngine::Color32& EJPALBHJAFP)
	{
		return ((::System::Void(*)(::UnityEngine::Color32, ::UnityEngine::Color32&))((::PBYTE)hIl2Cpp + NGMIOJAIBFE_HIDDADGFEIC_5_OFFSET))(LDCCKBNJNJI, EJPALBHJAFP);
	}

	static ::System::Void HIDDADGFEIC_6(::UnityEngine::AnimationCurve* LDCCKBNJNJI, ::UnityEngine::AnimationCurve*& EJPALBHJAFP)
	{
		return ((::System::Void(*)(::UnityEngine::AnimationCurve*, ::UnityEngine::AnimationCurve*&))((::PBYTE)hIl2Cpp + NGMIOJAIBFE_HIDDADGFEIC_6_OFFSET))(LDCCKBNJNJI, EJPALBHJAFP);
	}
};
