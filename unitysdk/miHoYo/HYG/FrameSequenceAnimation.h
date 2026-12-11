#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/miHoYo/HYG/FrameSequencerAnimationState.h"

class F14153724FBB4353;
namespace UnityEngine { class Material; }
namespace UnityEngine { class MeshRenderer; }
namespace UnityEngine { class Shader; }
namespace UnityEngine { class Texture2D; }
namespace miHoYo::HYG { class FrameSequenceAnimation_B072976AAD49F6B3; }

#define MIHOYO_HYG_FRAMESEQUENCEANIMATION_CLEAR_OFFSET UNITYSDK_OFFSET(0xC1FBA40)
#define MIHOYO_HYG_FRAMESEQUENCEANIMATION_DISMISSHANDLE_OFFSET UNITYSDK_OFFSET(0xC1FBB90)
#define MIHOYO_HYG_FRAMESEQUENCEANIMATION_INITIALIZESEQUENCEANIMATION_OFFSET UNITYSDK_OFFSET(0xC1FC7C0)
#define MIHOYO_HYG_FRAMESEQUENCEANIMATION_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xC1FBFB0)
#define MIHOYO_HYG_FRAMESEQUENCEANIMATION_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xC1FBC40)
#define MIHOYO_HYG_FRAMESEQUENCEANIMATION_ONENABLE_OFFSET UNITYSDK_OFFSET(0xC1FC700)
#define MIHOYO_HYG_FRAMESEQUENCEANIMATION_PLAYANIMATION_OFFSET UNITYSDK_OFFSET(0xC1FCE00)
#define MIHOYO_HYG_FRAMESEQUENCEANIMATION_PLAYENDANIMATION_OFFSET UNITYSDK_OFFSET(0xC1FC650)
#define MIHOYO_HYG_FRAMESEQUENCEANIMATION_PLAYLOOPANIMATION_OFFSET UNITYSDK_OFFSET(0xC1FCD50)
#define MIHOYO_HYG_FRAMESEQUENCEANIMATION_PLAYSTARTANIMATION_OFFSET UNITYSDK_OFFSET(0xC1FCCA0)
#define MIHOYO_HYG_FRAMESEQUENCEANIMATION_UPDATEANIMATION_OFFSET UNITYSDK_OFFSET(0xC1FC340)
#define MIHOYO_HYG_FRAMESEQUENCEANIMATION_UPDATESEQUENCETEXTURE_OFFSET UNITYSDK_OFFSET(0xC1FBCF0)
#define MIHOYO_HYG_FRAMESEQUENCEANIMATION_UPDATE_OFFSET UNITYSDK_OFFSET(0xC1FC240)
#define MIHOYO_HYG_FRAMESEQUENCEANIMATION__CCTOR_OFFSET UNITYSDK_OFFSET(0xC1FC5F0)
#define MIHOYO_HYG_FRAMESEQUENCEANIMATION__CTOR_OFFSET UNITYSDK_OFFSET(0xC1FC5C0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int FrameSequenceAnimation_TypeDefinitionIndex = 11956;

	class FrameSequenceAnimation : public ::UnityEngine::MonoBehaviour
	{
	public:
		static ::System::Int32* StaticGet_Column()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(FrameSequenceAnimation_TypeDefinitionIndex)->GetStaticField(0x86FC, 1);
		}
		static ::System::Int32* StaticGet_FrameID()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(FrameSequenceAnimation_TypeDefinitionIndex)->GetStaticField(0x8700, 1);
		}
		static ::System::Int32* StaticGet_MainTex()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(FrameSequenceAnimation_TypeDefinitionIndex)->GetStaticField(0x8704, 1);
		}
		static ::System::Int32* StaticGet_Row()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(FrameSequenceAnimation_TypeDefinitionIndex)->GetStaticField(0x8708, 1);
		}
		::System::Int32 loopStartFrame; // 0x20
		::System::Int32 loopEndFrame; // 0x24
		::System::Int32 endFrame; // 0x28
		::System::Single frameRate; // 0x2C
		::UnityEngine::Texture2D* sequenceTexture; // 0x30
		::System::Int32 columns; // 0x38
		::System::Int32 rows; // 0x3C
		::UnityEngine::Shader* frameSequenceShader; // 0x40
		::UnityEngine::MeshRenderer* _meshRenderer; // 0x48
		::Il2CppArray<::UnityEngine::Material*>* _materials; // 0x50
		::System::Int32 currentFrame; // 0x58
		::System::Single timer; // 0x5C
		::miHoYo::HYG::FrameSequencerAnimationState state; // 0x60
		::System::Boolean _isInitialized; // 0x64
		::System::Byte _padding0[0x3];
		::miHoYo::HYG::FrameSequenceAnimation_B072976AAD49F6B3* _onComplete; // 0x68
		::F14153724FBB4353* _rendererExtHandle; // 0x70

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRAMESEQUENCEANIMATION__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRAMESEQUENCEANIMATION__CCTOR_OFFSET))();
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRAMESEQUENCEANIMATION_CLEAR_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRAMESEQUENCEANIMATION_ONDISABLE_OFFSET))(this);
		}

		::System::Void UpdateSequenceTexture(::UnityEngine::Texture2D* BF1527F3EBB17DA7, ::System::Int32 FFF74FD6C6CD4716, ::System::Int32 F6DB1D8F4F5DDCBE)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Texture2D*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRAMESEQUENCEANIMATION_UPDATESEQUENCETEXTURE_OFFSET))(this, BF1527F3EBB17DA7, FFF74FD6C6CD4716, F6DB1D8F4F5DDCBE);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRAMESEQUENCEANIMATION_ONDESTROY_OFFSET))(this);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRAMESEQUENCEANIMATION_UPDATE_OFFSET))(this);
		}

		::System::Void UpdateAnimation()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRAMESEQUENCEANIMATION_UPDATEANIMATION_OFFSET))(this);
		}

		::System::Void PlayEndAnimation()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRAMESEQUENCEANIMATION_PLAYENDANIMATION_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRAMESEQUENCEANIMATION_ONENABLE_OFFSET))(this);
		}

		::System::Void InitializeSequenceAnimation(::F14153724FBB4353* ABE224C4497A2FD9)
		{
			return ((::System::Void(*)(::PVOID, ::F14153724FBB4353*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRAMESEQUENCEANIMATION_INITIALIZESEQUENCEANIMATION_OFFSET))(this, ABE224C4497A2FD9);
		}

		::System::Void DismissHandle()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRAMESEQUENCEANIMATION_DISMISSHANDLE_OFFSET))(this);
		}

		::System::Void PlayStartAnimation()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRAMESEQUENCEANIMATION_PLAYSTARTANIMATION_OFFSET))(this);
		}

		::System::Void PlayLoopAnimation()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRAMESEQUENCEANIMATION_PLAYLOOPANIMATION_OFFSET))(this);
		}

		::System::Void PlayAnimation(::miHoYo::HYG::FrameSequencerAnimationState AF92A3F372DEA0F7, ::miHoYo::HYG::FrameSequenceAnimation_B072976AAD49F6B3* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::FrameSequencerAnimationState, ::miHoYo::HYG::FrameSequenceAnimation_B072976AAD49F6B3*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRAMESEQUENCEANIMATION_PLAYANIMATION_OFFSET))(this, AF92A3F372DEA0F7, B3D271288425E9AB);
		}
	};
}
