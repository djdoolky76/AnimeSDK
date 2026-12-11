#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class MeshRenderer; }

#define MIHOYO_HYG_VERTEXANIM_VERTEXANIMACTIONINSTANCE_DESTROYSELF_OFFSET UNITYSDK_OFFSET(0xB91A010)
#define MIHOYO_HYG_VERTEXANIM_VERTEXANIMACTIONINSTANCE_GETORIGINRENDERERS_OFFSET UNITYSDK_OFFSET(0xB91A8B0)
#define MIHOYO_HYG_VERTEXANIM_VERTEXANIMACTIONINSTANCE_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xB919EF0)
#define MIHOYO_HYG_VERTEXANIM_VERTEXANIMACTIONINSTANCE_RESETMATERIAL_OFFSET UNITYSDK_OFFSET(0xB9199E0)
#define MIHOYO_HYG_VERTEXANIM_VERTEXANIMACTIONINSTANCE_SETMINESTATE_OFFSET UNITYSDK_OFFSET(0xB91AA90)
#define MIHOYO_HYG_VERTEXANIM_VERTEXANIMACTIONINSTANCE_STARTDEFAULTACTION_OFFSET UNITYSDK_OFFSET(0xB919AE0)
#define MIHOYO_HYG_VERTEXANIM_VERTEXANIMACTIONINSTANCE_STARTHITMINEACTION_OFFSET UNITYSDK_OFFSET(0xB91A0F0)
#define MIHOYO_HYG_VERTEXANIM_VERTEXANIMACTIONINSTANCE__CTOR_OFFSET UNITYSDK_OFFSET(0xB91ADA0)

namespace miHoYo::HYG::VertexAnim
{
	inline static constexpr unsigned int VertexAnimActionInstance_TypeDefinitionIndex = 9466;

	class VertexAnimActionInstance : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Collections::Generic::List_1<::Il2CppArray<::UnityEngine::Material*>*>* _generatedMaterials; // 0x20
		::System::Collections::Generic::List_1<::Il2CppArray<::UnityEngine::Material*>*>* _sharedMaterials; // 0x28
		::Il2CppArray<::UnityEngine::MeshRenderer*>* _originMeshRenderers; // 0x30
		::System::Single animTime; // 0x38
		::System::Boolean onDestroyResetMaterialFlag; // 0x3C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_VERTEXANIM_VERTEXANIMACTIONINSTANCE__CTOR_OFFSET))(this);
		}

		::System::Void ResetMaterial()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_VERTEXANIM_VERTEXANIMACTIONINSTANCE_RESETMATERIAL_OFFSET))(this);
		}

		::System::Void StartDefaultAction()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_VERTEXANIM_VERTEXANIMACTIONINSTANCE_STARTDEFAULTACTION_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_VERTEXANIM_VERTEXANIMACTIONINSTANCE_ONDESTROY_OFFSET))(this);
		}

		::System::Void DestroySelf(::System::Boolean BD6526D2C88D5CC8)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_VERTEXANIM_VERTEXANIMACTIONINSTANCE_DESTROYSELF_OFFSET))(this, BD6526D2C88D5CC8);
		}

		::System::Void StartHitMineAction(::System::Int32 FA118B620E08FFE4)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_VERTEXANIM_VERTEXANIMACTIONINSTANCE_STARTHITMINEACTION_OFFSET))(this, FA118B620E08FFE4);
		}

		::System::Void GetOriginRenderers(::miHoYo::HYG::VertexAnim::VertexAnimActionInstance* F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::VertexAnim::VertexAnimActionInstance*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_VERTEXANIM_VERTEXANIMACTIONINSTANCE_GETORIGINRENDERERS_OFFSET))(this, F8485DE5DDA91C0A);
		}

		::System::Void SetMineState(::System::Int32 FA118B620E08FFE4)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_VERTEXANIM_VERTEXANIMACTIONINSTANCE_SETMINESTATE_OFFSET))(this, FA118B620E08FFE4);
		}
	};
}
