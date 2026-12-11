#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class B10B73EE56D20541;
namespace System { template <typename T> class Action_1; }
namespace UnityEngine { class Camera; }
namespace UnityEngine { class RenderTexture; }
namespace UnityEngine { class Texture2D; }

#define B10B73EE56D20541_E118B412CC9A110E_EE5539797B608355_OFFSET UNITYSDK_OFFSET(0xA421650)
#define B10B73EE56D20541_E118B412CC9A110E__CTOR_OFFSET UNITYSDK_OFFSET(0xA41DD80)

inline static constexpr unsigned int B10B73EE56D20541_E118B412CC9A110E_TypeDefinitionIndex = 24853;

class B10B73EE56D20541_E118B412CC9A110E : public ::System::Object
{
public:
	::System::Action_1<::UnityEngine::Texture2D*>* AC076349D84DE1D2; // 0x10
	::B10B73EE56D20541* BC616BB28EA26010; // 0x18
	::UnityEngine::Camera* BC95B06244DB0A48; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B10B73EE56D20541_E118B412CC9A110E__CTOR_OFFSET))(this);
	}

	::System::Void EE5539797B608355(::UnityEngine::RenderTexture* AC56E011A0135032)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::RenderTexture*))((::PBYTE)hIl2Cpp + B10B73EE56D20541_E118B412CC9A110E_EE5539797B608355_OFFSET))(this, AC56E011A0135032);
	}
};
