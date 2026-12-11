#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class A0EA47E178A50E7E;
namespace System { class String; }
namespace UnityEngine { class SkinnedMeshRenderer; }
namespace UnityEngine { class Transform; }

#define MIHOYO_HYG_ADDCTRL_ADDBLENDSHAPES_BINDBACKEND_OFFSET UNITYSDK_OFFSET(0xD287B50)
#define MIHOYO_HYG_ADDCTRL_ADDBLENDSHAPES_GET_DIRECTRENDERER_OFFSET UNITYSDK_OFFSET(0xD287B40)
#define MIHOYO_HYG_ADDCTRL_ADDBLENDSHAPES_INVALIDATELASTWEIGHT_OFFSET UNITYSDK_OFFSET(0xD287AA0)
#define MIHOYO_HYG_ADDCTRL_ADDBLENDSHAPES_SETBLENDSHAPEWEIGHTVIABACKEND_OFFSET UNITYSDK_OFFSET(0xD288000)
#define MIHOYO_HYG_ADDCTRL_ADDBLENDSHAPES_SETBLENDSHAPEWEIGHT_OFFSET UNITYSDK_OFFSET(0xD287CF0)
#define MIHOYO_HYG_ADDCTRL_ADDBLENDSHAPES__CTOR_OFFSET UNITYSDK_OFFSET(0xD287460)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int AddCtrl_AddBlendShapes_TypeDefinitionIndex = 17818;

	class AddCtrl_AddBlendShapes : public ::System::Object
	{
	public:
		::UnityEngine::Transform* mod; // 0x10
		::System::String* blendShapeNames; // 0x18
		::UnityEngine::SkinnedMeshRenderer* _skinnedMeshRenderer; // 0x20
		::System::Int32 _blendShapeIndex; // 0x28
		::System::Int32 _meshInstanceId; // 0x2C
		::System::Single _lastWeight; // 0x30
		::System::Byte _padding0[0x4];
		::A0EA47E178A50E7E* _backend; // 0x38
		::System::Int32 _backendKey; // 0x40

		::System::Void _ctor(::UnityEngine::Transform* AA9A376435D39C8A, ::System::String* F22A1EDB93E75F01)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ADDCTRL_ADDBLENDSHAPES__CTOR_OFFSET))(this, AA9A376435D39C8A, F22A1EDB93E75F01);
		}

		::System::Void InvalidateLastWeight()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ADDCTRL_ADDBLENDSHAPES_INVALIDATELASTWEIGHT_OFFSET))(this);
		}

		::UnityEngine::SkinnedMeshRenderer* get_DirectRenderer()
		{
			return ((::UnityEngine::SkinnedMeshRenderer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ADDCTRL_ADDBLENDSHAPES_GET_DIRECTRENDERER_OFFSET))(this);
		}

		::System::Void BindBackend(::A0EA47E178A50E7E* F5BA191707AA938F)
		{
			return ((::System::Void(*)(::PVOID, ::A0EA47E178A50E7E*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ADDCTRL_ADDBLENDSHAPES_BINDBACKEND_OFFSET))(this, F5BA191707AA938F);
		}

		::System::Void SetBlendShapeWeight(::System::Single FA66E9B34EE3D92E)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ADDCTRL_ADDBLENDSHAPES_SETBLENDSHAPEWEIGHT_OFFSET))(this, FA66E9B34EE3D92E);
		}

		::System::Void SetBlendShapeWeightViaBackend(::System::Single FA66E9B34EE3D92E)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ADDCTRL_ADDBLENDSHAPES_SETBLENDSHAPEWEIGHTVIABACKEND_OFFSET))(this, FA66E9B34EE3D92E);
		}
	};
}
