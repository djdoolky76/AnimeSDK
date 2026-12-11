#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace UnityEngine { class Material; }
namespace UnityEngine::TextCore::Text { class FontAsset; }

#define UNITYENGINE_TEXTCORE_TEXT_MATERIALMANAGER_COPYMATERIALPRESETPROPERTIES_OFFSET UNITYSDK_OFFSET(0x15131060)
#define UNITYENGINE_TEXTCORE_TEXT_MATERIALMANAGER_GETFALLBACKMATERIAL_1_OFFSET UNITYSDK_OFFSET(0x151312B0)
#define UNITYENGINE_TEXTCORE_TEXT_MATERIALMANAGER_GETFALLBACKMATERIAL_OFFSET UNITYSDK_OFFSET(0x15130CD0)
#define UNITYENGINE_TEXTCORE_TEXT_MATERIALMANAGER__CCTOR_OFFSET UNITYSDK_OFFSET(0x15131740)

namespace UnityEngine::TextCore::Text
{
	inline static constexpr unsigned int MaterialManager_TypeDefinitionIndex = 57794;

	class MaterialManager : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::Dictionary_2<::System::Int64, ::UnityEngine::Material*>** StaticGet_s_FallbackMaterials()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::Int64, ::UnityEngine::Material*>**)Il2CppClass::FromTypeDefinitionIndex(MaterialManager_TypeDefinitionIndex)->GetStaticField(0x2A8E0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_MATERIALMANAGER__CCTOR_OFFSET))();
		}

		static ::UnityEngine::Material* GetFallbackMaterial(::UnityEngine::TextCore::Text::FontAsset* BBDB337DA3C81BD8, ::UnityEngine::Material* FB1AAEE727D3D943, ::System::Int32 BECC9B7F62B4485B)
		{
			return ((::UnityEngine::Material*(*)(::UnityEngine::TextCore::Text::FontAsset*, ::UnityEngine::Material*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_MATERIALMANAGER_GETFALLBACKMATERIAL_OFFSET))(BBDB337DA3C81BD8, FB1AAEE727D3D943, BECC9B7F62B4485B);
		}

		static ::UnityEngine::Material* GetFallbackMaterial_1(::UnityEngine::Material* FB1AAEE727D3D943, ::UnityEngine::Material* AFD5E6D442AF8DBA)
		{
			return ((::UnityEngine::Material*(*)(::UnityEngine::Material*, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_MATERIALMANAGER_GETFALLBACKMATERIAL_1_OFFSET))(FB1AAEE727D3D943, AFD5E6D442AF8DBA);
		}

		static ::System::Void CopyMaterialPresetProperties(::UnityEngine::Material* FF234AD3F764F6AB, ::UnityEngine::Material* A5EC181AC2EC5E6E)
		{
			return ((::System::Void(*)(::UnityEngine::Material*, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_MATERIALMANAGER_COPYMATERIALPRESETPROPERTIES_OFFSET))(FF234AD3F764F6AB, A5EC181AC2EC5E6E);
		}
	};
}
