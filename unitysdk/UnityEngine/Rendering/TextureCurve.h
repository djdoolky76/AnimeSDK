#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/GraphicsFormat.h"
#include "unitysdk/UnityEngine/Keyframe.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace UnityEngine { class AnimationCurve; }
namespace UnityEngine { class Texture2D; }

#define UNITYENGINE_RENDERING_TEXTURECURVE_ADDKEY_OFFSET UNITYSDK_OFFSET(0x14CB7090)
#define UNITYENGINE_RENDERING_TEXTURECURVE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14CB7200)
#define UNITYENGINE_RENDERING_TEXTURECURVE_EVALUATE_OFFSET UNITYSDK_OFFSET(0x14CB7250)
#define UNITYENGINE_RENDERING_TEXTURECURVE_FINALIZE_OFFSET UNITYSDK_OFFSET(0x14CB7210)
#define UNITYENGINE_RENDERING_TEXTURECURVE_GETTEXTUREFORMAT_OFFSET UNITYSDK_OFFSET(0x14CB7110)
#define UNITYENGINE_RENDERING_TEXTURECURVE_GETTEXTURE_OFFSET UNITYSDK_OFFSET(0x14CB7610)
#define UNITYENGINE_RENDERING_TEXTURECURVE_GET_ITEM_OFFSET UNITYSDK_OFFSET(0x14CB75C0)
#define UNITYENGINE_RENDERING_TEXTURECURVE_GET_LENGTH_OFFSET UNITYSDK_OFFSET(0x14CB75B0)
#define UNITYENGINE_RENDERING_TEXTURECURVE_MOVEKEY_OFFSET UNITYSDK_OFFSET(0x14CB70D0)
#define UNITYENGINE_RENDERING_TEXTURECURVE_RELEASE_OFFSET UNITYSDK_OFFSET(0x14CB74A0)
#define UNITYENGINE_RENDERING_TEXTURECURVE_REMOVEKEY_OFFSET UNITYSDK_OFFSET(0x14CB7220)
#define UNITYENGINE_RENDERING_TEXTURECURVE_SETDIRTY_OFFSET UNITYSDK_OFFSET(0x14CB70C0)
#define UNITYENGINE_RENDERING_TEXTURECURVE_SET_LENGTH_OFFSET UNITYSDK_OFFSET(0x14CB7940)
#define UNITYENGINE_RENDERING_TEXTURECURVE_SMOOTHTANGENTS_OFFSET UNITYSDK_OFFSET(0x14CB7580)
#define UNITYENGINE_RENDERING_TEXTURECURVE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x14CB7950)
#define UNITYENGINE_RENDERING_TEXTURECURVE__CTOR_OFFSET UNITYSDK_OFFSET(0x14CB7160)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int TextureCurve_TypeDefinitionIndex = 54339;

	class TextureCurve : public ::System::Object
	{
	public:
		// static const ::System::Int32 k_Precision = 0x80; // 0x0
		// static const ::System::Single k_Step; // 0x0
		::System::Int32 _length_k__BackingField; // 0x10
		::System::Boolean m_Loop; // 0x14
		::System::Byte _padding0[0x3];
		::System::Single m_ZeroValue; // 0x18
		::System::Single m_Range; // 0x1C
		::UnityEngine::AnimationCurve* m_Curve; // 0x20
		::UnityEngine::AnimationCurve* m_LoopingCurve; // 0x28
		::UnityEngine::Texture2D* m_Texture; // 0x30
		::System::Boolean m_IsCurveDirty; // 0x38
		::System::Boolean m_IsTextureDirty; // 0x39

		::System::Void _ctor(::Il2CppArray<::UnityEngine::Keyframe>* B5B009C02E580B9F, ::System::Single FCD391C8C94017D0, ::System::Boolean B073D3779987AA9A, ::UnityEngine::Vector2& A8ED4D0DFAAA0FDA)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::UnityEngine::Keyframe>*, ::System::Single, ::System::Boolean, ::UnityEngine::Vector2&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_TEXTURECURVE__CTOR_OFFSET))(this, B5B009C02E580B9F, FCD391C8C94017D0, B073D3779987AA9A, A8ED4D0DFAAA0FDA);
		}

		::System::Void _ctor_1(::UnityEngine::AnimationCurve* A0BB331367B92347, ::System::Single FCD391C8C94017D0, ::System::Boolean B073D3779987AA9A, ::UnityEngine::Vector2& A8ED4D0DFAAA0FDA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::AnimationCurve*, ::System::Single, ::System::Boolean, ::UnityEngine::Vector2&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_TEXTURECURVE__CTOR_1_OFFSET))(this, A0BB331367B92347, FCD391C8C94017D0, B073D3779987AA9A, A8ED4D0DFAAA0FDA);
		}

		::System::Int32 AddKey(::System::Single E593720934ACDA9A, ::System::Single E195662459BB85EA)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_TEXTURECURVE_ADDKEY_OFFSET))(this, E593720934ACDA9A, E195662459BB85EA);
		}

		::System::Void SetDirty()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_TEXTURECURVE_SETDIRTY_OFFSET))(this);
		}

		::System::Int32 MoveKey(::System::Int32 A49D34EC4D431153, ::UnityEngine::Keyframe& A4976DFCF4542F84)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32, ::UnityEngine::Keyframe&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_TEXTURECURVE_MOVEKEY_OFFSET))(this, A49D34EC4D431153, A4976DFCF4542F84);
		}

		static ::UnityEngine::Experimental::Rendering::GraphicsFormat GetTextureFormat()
		{
			return ((::UnityEngine::Experimental::Rendering::GraphicsFormat(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_TEXTURECURVE_GETTEXTUREFORMAT_OFFSET))();
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_TEXTURECURVE_DISPOSE_OFFSET))(this);
		}

		::System::Void Finalize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_TEXTURECURVE_FINALIZE_OFFSET))(this);
		}

		::System::Void RemoveKey(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_TEXTURECURVE_REMOVEKEY_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Single Evaluate(::System::Single E593720934ACDA9A)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_TEXTURECURVE_EVALUATE_OFFSET))(this, E593720934ACDA9A);
		}

		::System::Void Release()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_TEXTURECURVE_RELEASE_OFFSET))(this);
		}

		::System::Void SmoothTangents(::System::Int32 A49D34EC4D431153, ::System::Single FA66E9B34EE3D92E)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_TEXTURECURVE_SMOOTHTANGENTS_OFFSET))(this, A49D34EC4D431153, FA66E9B34EE3D92E);
		}

		::System::Int32 get_length()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_TEXTURECURVE_GET_LENGTH_OFFSET))(this);
		}

		::UnityEngine::Keyframe get_Item(::System::Int32 A49D34EC4D431153)
		{
			return ((::UnityEngine::Keyframe(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_TEXTURECURVE_GET_ITEM_OFFSET))(this, A49D34EC4D431153);
		}

		::UnityEngine::Texture2D* GetTexture()
		{
			return ((::UnityEngine::Texture2D*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_TEXTURECURVE_GETTEXTURE_OFFSET))(this);
		}

		::System::Void set_length(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_TEXTURECURVE_SET_LENGTH_OFFSET))(this, E195662459BB85EA);
		}
	};
}
