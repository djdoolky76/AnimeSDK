#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/miHoYo/HYG/SequencerAnimationState.h"

class F14153724FBB4353;
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class MeshRenderer; }
namespace UnityEngine { class Shader; }
namespace miHoYo::HYG { class SequenceAnimation_B072976AAD49F6B3; }

#define MIHOYO_HYG_SEQUENCEANIMATION_CLEAR_OFFSET UNITYSDK_OFFSET(0x9EA7720)
#define MIHOYO_HYG_SEQUENCEANIMATION_DISMISSHANDLE_OFFSET UNITYSDK_OFFSET(0x9EA7330)
#define MIHOYO_HYG_SEQUENCEANIMATION_INITIALIZESEQUENCEANIMATION_OFFSET UNITYSDK_OFFSET(0x9EA7BC0)
#define MIHOYO_HYG_SEQUENCEANIMATION_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x9EA73E0)
#define MIHOYO_HYG_SEQUENCEANIMATION_ONENABLE_OFFSET UNITYSDK_OFFSET(0x9EA7B10)
#define MIHOYO_HYG_SEQUENCEANIMATION_PLAYANIMATION_OFFSET UNITYSDK_OFFSET(0x9EA84B0)
#define MIHOYO_HYG_SEQUENCEANIMATION_PLAYENDANIMATION_OFFSET UNITYSDK_OFFSET(0x9EA7A60)
#define MIHOYO_HYG_SEQUENCEANIMATION_PLAYLOOPANIMATION_OFFSET UNITYSDK_OFFSET(0x9EA6D60)
#define MIHOYO_HYG_SEQUENCEANIMATION_PLAYSTARTANIMATION_OFFSET UNITYSDK_OFFSET(0x9EA87C0)
#define MIHOYO_HYG_SEQUENCEANIMATION_UPDATEANIMATION_OFFSET UNITYSDK_OFFSET(0x9EA8870)
#define MIHOYO_HYG_SEQUENCEANIMATION_UPDATEMATERIAL_OFFSET UNITYSDK_OFFSET(0x9EA6E10)
#define MIHOYO_HYG_SEQUENCEANIMATION_UPDATE_OFFSET UNITYSDK_OFFSET(0x9EA89A0)
#define MIHOYO_HYG_SEQUENCEANIMATION__CCTOR_OFFSET UNITYSDK_OFFSET(0x9EA7A00)
#define MIHOYO_HYG_SEQUENCEANIMATION__CTOR_OFFSET UNITYSDK_OFFSET(0x9EA7670)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int SequenceAnimation_TypeDefinitionIndex = 23275;

	class SequenceAnimation : public ::UnityEngine::MonoBehaviour
	{
	public:
		static ::System::Int32* StaticGet_Column()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SequenceAnimation_TypeDefinitionIndex)->GetStaticField(0x6DBC, 1);
		}
		static ::System::Int32* StaticGet_Row()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SequenceAnimation_TypeDefinitionIndex)->GetStaticField(0x6DC0, 1);
		}
		static ::System::Int32* StaticGet_MainTex()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SequenceAnimation_TypeDefinitionIndex)->GetStaticField(0x6DC4, 1);
		}
		static ::System::Int32* StaticGet_FrameID()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SequenceAnimation_TypeDefinitionIndex)->GetStaticField(0x6DC8, 1);
		}
		::System::Int32 loopStartFrame; // 0x20
		::System::Int32 loopEndFrame; // 0x24
		::System::Int32 endFrame; // 0x28
		::System::Single frameRate; // 0x2C
		::System::Collections::Generic::List_1<::System::Object*>* sequenceTextureDatas; // 0x30
		::UnityEngine::Shader* frameSequenceShader; // 0x38
		::UnityEngine::MeshRenderer* _meshRenderer; // 0x40
		::Il2CppArray<::UnityEngine::Material*>* _materials; // 0x48
		::System::Int32 currentFrame; // 0x50
		::System::Int32 currentTextureIndex; // 0x54
		::System::Int32 currentTextreFrame; // 0x58
		::System::Single timer; // 0x5C
		::miHoYo::HYG::SequencerAnimationState state; // 0x60
		::System::Boolean _isInitialized; // 0x64
		::System::Byte _padding0[0x3];
		::miHoYo::HYG::SequenceAnimation_B072976AAD49F6B3* _onComplete; // 0x68
		::F14153724FBB4353* _rendererExtHandle; // 0x70

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SEQUENCEANIMATION__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_SEQUENCEANIMATION__CCTOR_OFFSET))();
		}

		::System::Void PlayLoopAnimation()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SEQUENCEANIMATION_PLAYLOOPANIMATION_OFFSET))(this);
		}

		::System::Void UpdateMaterial()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SEQUENCEANIMATION_UPDATEMATERIAL_OFFSET))(this);
		}

		::System::Void DismissHandle()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SEQUENCEANIMATION_DISMISSHANDLE_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SEQUENCEANIMATION_ONDESTROY_OFFSET))(this);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SEQUENCEANIMATION_CLEAR_OFFSET))(this);
		}

		::System::Void PlayEndAnimation()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SEQUENCEANIMATION_PLAYENDANIMATION_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SEQUENCEANIMATION_ONENABLE_OFFSET))(this);
		}

		::System::Void InitializeSequenceAnimation(::F14153724FBB4353* ABE224C4497A2FD9)
		{
			return ((::System::Void(*)(::PVOID, ::F14153724FBB4353*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SEQUENCEANIMATION_INITIALIZESEQUENCEANIMATION_OFFSET))(this, ABE224C4497A2FD9);
		}

		::System::Void PlayAnimation(::miHoYo::HYG::SequencerAnimationState AF92A3F372DEA0F7, ::miHoYo::HYG::SequenceAnimation_B072976AAD49F6B3* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::SequencerAnimationState, ::miHoYo::HYG::SequenceAnimation_B072976AAD49F6B3*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SEQUENCEANIMATION_PLAYANIMATION_OFFSET))(this, AF92A3F372DEA0F7, B3D271288425E9AB);
		}

		::System::Void PlayStartAnimation()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SEQUENCEANIMATION_PLAYSTARTANIMATION_OFFSET))(this);
		}

		::System::Void UpdateAnimation()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SEQUENCEANIMATION_UPDATEANIMATION_OFFSET))(this);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SEQUENCEANIMATION_UPDATE_OFFSET))(this);
		}
	};
}
