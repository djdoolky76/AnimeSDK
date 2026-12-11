#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Color.h"

namespace UnityEngine { class AnimationCurve; }
namespace UnityEngine { class Gradient; }
namespace UnityEngine { class Texture2D; }

#define CHOCDINO_UIFX_GRADIENTTEXTURE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD7E6E10)
#define CHOCDINO_UIFX_GRADIENTTEXTURE_GET_TEXTURE_OFFSET UNITYSDK_OFFSET(0xD822C50)
#define CHOCDINO_UIFX_GRADIENTTEXTURE_UPDATE_1_OFFSET UNITYSDK_OFFSET(0xD7E7CA0)
#define CHOCDINO_UIFX_GRADIENTTEXTURE_UPDATE_OFFSET UNITYSDK_OFFSET(0xD7F9BF0)
#define CHOCDINO_UIFX_GRADIENTTEXTURE__CCTOR_OFFSET UNITYSDK_OFFSET(0xD822C60)
#define CHOCDINO_UIFX_GRADIENTTEXTURE__CTOR_OFFSET UNITYSDK_OFFSET(0xD7E6EE0)

namespace ChocDino::UIFX
{
	inline static constexpr unsigned int GradientTexture_TypeDefinitionIndex = 57970;

	class GradientTexture : public ::System::Object
	{
	public:
		static ::UnityEngine::Color* StaticGet_s_color()
		{
			return (::UnityEngine::Color*)Il2CppClass::FromTypeDefinitionIndex(GradientTexture_TypeDefinitionIndex)->GetStaticField(0x98F8, 1);
		}
		::UnityEngine::Texture2D* _texture; // 0x10
		::System::Int32 _resolution; // 0x18

		::System::Void _ctor(::System::Int32 F264046D71218D25)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_GRADIENTTEXTURE__CTOR_OFFSET))(this, F264046D71218D25);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_GRADIENTTEXTURE__CCTOR_OFFSET))();
		}

		::UnityEngine::Texture2D* get_Texture()
		{
			return ((::UnityEngine::Texture2D*(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_GRADIENTTEXTURE_GET_TEXTURE_OFFSET))(this);
		}

		::System::Void Update(::UnityEngine::AnimationCurve* FF7CBD80374EBF06)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::AnimationCurve*))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_GRADIENTTEXTURE_UPDATE_OFFSET))(this, FF7CBD80374EBF06);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_GRADIENTTEXTURE_DISPOSE_OFFSET))(this);
		}

		::System::Void Update_1(::UnityEngine::Gradient* F92D9A62297C1E37)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Gradient*))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_GRADIENTTEXTURE_UPDATE_1_OFFSET))(this, F92D9A62297C1E37);
		}
	};
}
