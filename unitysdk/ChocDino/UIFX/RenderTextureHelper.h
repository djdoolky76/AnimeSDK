#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class RenderTexture; }

#define CHOCDINO_UIFX_RENDERTEXTUREHELPER_RELEASETEMPORARY_OFFSET UNITYSDK_OFFSET(0xD7DF110)

namespace ChocDino::UIFX
{
	inline static constexpr unsigned int RenderTextureHelper_TypeDefinitionIndex = 57957;

	class RenderTextureHelper : public ::System::Object
	{
	public:
		static ::System::Void ReleaseTemporary(::UnityEngine::RenderTexture*& AC56E011A0135032)
		{
			return ((::System::Void(*)(::UnityEngine::RenderTexture*&))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_RENDERTEXTUREHELPER_RELEASETEMPORARY_OFFSET))(AC56E011A0135032);
		}
	};
}
