#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::Rendering::Universal { class DecalEntityManager; }
namespace UnityEngine::Rendering::Universal { class DecalProjector; }

#define UNITYENGINE_RENDERING_UNIVERSAL_SHAREDDECALENTITYMANAGER_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14DCD4F0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SHAREDDECALENTITYMANAGER_GET_OFFSET UNITYSDK_OFFSET(0x14DCCBF0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SHAREDDECALENTITYMANAGER_ONALLDECALPROPERTYCHANGE_OFFSET UNITYSDK_OFFSET(0x14DCD340)
#define UNITYENGINE_RENDERING_UNIVERSAL_SHAREDDECALENTITYMANAGER_ONDECALADD_OFFSET UNITYSDK_OFFSET(0x14DCD450)
#define UNITYENGINE_RENDERING_UNIVERSAL_SHAREDDECALENTITYMANAGER_ONDECALMATERIALCHANGE_OFFSET UNITYSDK_OFFSET(0x14DCD360)
#define UNITYENGINE_RENDERING_UNIVERSAL_SHAREDDECALENTITYMANAGER_ONDECALPROPERTYCHANGE_OFFSET UNITYSDK_OFFSET(0x14DCD790)
#define UNITYENGINE_RENDERING_UNIVERSAL_SHAREDDECALENTITYMANAGER_ONDECALREMOVE_OFFSET UNITYSDK_OFFSET(0x14DCD420)
#define UNITYENGINE_RENDERING_UNIVERSAL_SHAREDDECALENTITYMANAGER_RELEASE_OFFSET UNITYSDK_OFFSET(0x14DCD320)
#define UNITYENGINE_RENDERING_UNIVERSAL_SHAREDDECALENTITYMANAGER__CTOR_OFFSET UNITYSDK_OFFSET(0x14DCC2D0)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int SharedDecalEntityManager_TypeDefinitionIndex = 47714;

	class SharedDecalEntityManager : public ::System::Object
	{
	public:
		::UnityEngine::Rendering::Universal::DecalEntityManager* m_DecalEntityManager; // 0x10
		::System::Int32 m_ReferenceCounter; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SHAREDDECALENTITYMANAGER__CTOR_OFFSET))(this);
		}

		::System::Void OnAllDecalPropertyChange()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SHAREDDECALENTITYMANAGER_ONALLDECALPROPERTYCHANGE_OFFSET))(this);
		}

		::System::Void OnDecalMaterialChange(::UnityEngine::Rendering::Universal::DecalProjector* A386EFC92905A281)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::DecalProjector*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SHAREDDECALENTITYMANAGER_ONDECALMATERIALCHANGE_OFFSET))(this, A386EFC92905A281);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SHAREDDECALENTITYMANAGER_DISPOSE_OFFSET))(this);
		}

		::System::Void OnDecalRemove(::UnityEngine::Rendering::Universal::DecalProjector* A386EFC92905A281)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::DecalProjector*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SHAREDDECALENTITYMANAGER_ONDECALREMOVE_OFFSET))(this, A386EFC92905A281);
		}

		::System::Void OnDecalPropertyChange(::UnityEngine::Rendering::Universal::DecalProjector* A386EFC92905A281)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::DecalProjector*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SHAREDDECALENTITYMANAGER_ONDECALPROPERTYCHANGE_OFFSET))(this, A386EFC92905A281);
		}

		::UnityEngine::Rendering::Universal::DecalEntityManager* Get()
		{
			return ((::UnityEngine::Rendering::Universal::DecalEntityManager*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SHAREDDECALENTITYMANAGER_GET_OFFSET))(this);
		}

		::System::Void OnDecalAdd(::UnityEngine::Rendering::Universal::DecalProjector* A386EFC92905A281)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::DecalProjector*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SHAREDDECALENTITYMANAGER_ONDECALADD_OFFSET))(this, A386EFC92905A281);
		}

		::System::Void Release(::UnityEngine::Rendering::Universal::DecalEntityManager* B305E45B20159297)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::DecalEntityManager*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SHAREDDECALENTITYMANAGER_RELEASE_OFFSET))(this, B305E45B20159297);
		}
	};
}
