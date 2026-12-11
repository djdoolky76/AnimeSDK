#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace UnityEngine { class Camera; }
namespace UnityEngine { class RenderTexture; }

#define B0AA046D47146527_E68CDA0864DD4CB5_AD078CCFF08F8F50_OFFSET UNITYSDK_OFFSET(0xA7F1540)
#define B0AA046D47146527_E68CDA0864DD4CB5_E2C312846984FC8D_OFFSET UNITYSDK_OFFSET(0xA7F0D70)
#define B0AA046D47146527_E68CDA0864DD4CB5__CTOR_OFFSET UNITYSDK_OFFSET(0xA7F0C60)

inline static constexpr unsigned int B0AA046D47146527_E68CDA0864DD4CB5_TypeDefinitionIndex = 3038;

class B0AA046D47146527_E68CDA0864DD4CB5 : public ::System::Object
{
public:
	::System::Action_2<::System::Boolean, ::System::String*>* FAFC3BDBE8F7FC79; // 0x10
	::UnityEngine::Camera* BC95B06244DB0A48; // 0x18
	::System::Int32 E60C781D5FF2FD9B; // 0x20
	::System::Byte _padding0[0x4];
	::System::UInt64 F33E3A874A05CBD2; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B0AA046D47146527_E68CDA0864DD4CB5__CTOR_OFFSET))(this);
	}

	::System::Void E2C312846984FC8D(::UnityEngine::RenderTexture* AC56E011A0135032)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::RenderTexture*))((::PBYTE)hIl2Cpp + B0AA046D47146527_E68CDA0864DD4CB5_E2C312846984FC8D_OFFSET))(this, AC56E011A0135032);
	}

	::System::Void AD078CCFF08F8F50(::System::Boolean B43ACA30C7AD4716, ::System::String* E072C1C6AEFA83C0)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::String*))((::PBYTE)hIl2Cpp + B0AA046D47146527_E68CDA0864DD4CB5_AD078CCFF08F8F50_OFFSET))(this, B43ACA30C7AD4716, E072C1C6AEFA83C0);
	}
};
