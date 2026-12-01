#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace System { class String; }
namespace UnityEngine { class Cubemap; }
namespace UnityEngine { class Material; }

#define UNITYENGINE_RENDERING_UNIVERSAL_COLLECTIONCABINETITEMCUSTOMLIGHTMANAGER_CHANGEMATNEEDEXCLUDE_OFFSET UNITYSDK_OFFSET(0x20013840)
#define UNITYENGINE_RENDERING_UNIVERSAL_COLLECTIONCABINETITEMCUSTOMLIGHTMANAGER_CHECKMATERIALNEEDCHANGE_OFFSET UNITYSDK_OFFSET(0x20013B60)
#define UNITYENGINE_RENDERING_UNIVERSAL_COLLECTIONCABINETITEMCUSTOMLIGHTMANAGER_ISMATERIALEXCLUDEFORMCHANGE_OFFSET UNITYSDK_OFFSET(0x20013750)
#define UNITYENGINE_RENDERING_UNIVERSAL_COLLECTIONCABINETITEMCUSTOMLIGHTMANAGER_SETCUSTOMLIGHT_OFFSET UNITYSDK_OFFSET(0x20013C00)
#define UNITYENGINE_RENDERING_UNIVERSAL_COLLECTIONCABINETITEMCUSTOMLIGHTMANAGER__CCTOR_OFFSET UNITYSDK_OFFSET(0x20013F00)
#define UNITYENGINE_RENDERING_UNIVERSAL_COLLECTIONCABINETITEMCUSTOMLIGHTMANAGER__CTOR_OFFSET UNITYSDK_OFFSET(0x20013EB0)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int CollectionCabinetItemCustomLightManager_TypeDefinitionIndex = 27456;

	class CollectionCabinetItemCustomLightManager : public ::UnityEngine::MonoBehaviour
	{
	public:
		static ::Il2CppArray<::System::String*>** StaticGet_changeMatExclude()
		{
			return (::Il2CppArray<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(CollectionCabinetItemCustomLightManager_TypeDefinitionIndex)->GetStaticField(0x24DF0);
		}
		static ::System::Int32* StaticGet__CustomGIColor()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(CollectionCabinetItemCustomLightManager_TypeDefinitionIndex)->GetStaticField(0x6260);
		}
		static ::System::Int32* StaticGet__ReflectionCube()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(CollectionCabinetItemCustomLightManager_TypeDefinitionIndex)->GetStaticField(0x6264);
		}
		static ::System::Int32* StaticGet__CustomMainLightDir()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(CollectionCabinetItemCustomLightManager_TypeDefinitionIndex)->GetStaticField(0x6268);
		}
		static ::System::Int32* StaticGet__ReflectionCubeRotation()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(CollectionCabinetItemCustomLightManager_TypeDefinitionIndex)->GetStaticField(0x626C);
		}
		static ::System::Int32* StaticGet__CustomMainLightColor()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(CollectionCabinetItemCustomLightManager_TypeDefinitionIndex)->GetStaticField(0x6270);
		}
		::Il2CppArray<::UnityEngine::Material*>* excludeFromChangeListMaterial; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_COLLECTIONCABINETITEMCUSTOMLIGHTMANAGER__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_COLLECTIONCABINETITEMCUSTOMLIGHTMANAGER__CCTOR_OFFSET))();
		}

		::System::Boolean IsMaterialExcludeFormChange(::UnityEngine::Material* mat)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_COLLECTIONCABINETITEMCUSTOMLIGHTMANAGER_ISMATERIALEXCLUDEFORMCHANGE_OFFSET))(this, mat);
		}

		static ::System::Boolean ChangeMatNeedExclude(::UnityEngine::Material* mat)
		{
			return ((::System::Boolean(*)(::UnityEngine::Material*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_COLLECTIONCABINETITEMCUSTOMLIGHTMANAGER_CHANGEMATNEEDEXCLUDE_OFFSET))(mat);
		}

		static ::System::Boolean CheckMaterialNeedChange(::UnityEngine::Material* mat)
		{
			return ((::System::Boolean(*)(::UnityEngine::Material*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_COLLECTIONCABINETITEMCUSTOMLIGHTMANAGER_CHECKMATERIALNEEDCHANGE_OFFSET))(mat);
		}

		static ::System::Void SetCustomLight(::UnityEngine::Material* newMat, ::UnityEngine::Material* oldMat, ::UnityEngine::Color giColor, ::UnityEngine::Color mainLightColor, ::UnityEngine::Vector4 mainLightDir, ::UnityEngine::Cubemap* reflectionCubeMap, ::System::Single reflectionRot)
		{
			return ((::System::Void(*)(::UnityEngine::Material*, ::UnityEngine::Material*, ::UnityEngine::Color, ::UnityEngine::Color, ::UnityEngine::Vector4, ::UnityEngine::Cubemap*, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_COLLECTIONCABINETITEMCUSTOMLIGHTMANAGER_SETCUSTOMLIGHT_OFFSET))(newMat, oldMat, giColor, mainLightColor, mainLightDir, reflectionCubeMap, reflectionRot);
		}
	};
}
