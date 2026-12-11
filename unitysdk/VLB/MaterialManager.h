#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Rendering/BlendMode.h"
#include "unitysdk/UnityEngine/Rendering/CompareFunction.h"
#include "unitysdk/UnityEngine/Rendering/CullMode.h"
#include "unitysdk/UnityEngine/Rendering/StencilOp.h"
#include "unitysdk/VLB/MaterialManager_ZWrite.h"
#include "unitysdk/VLB/MaterialManager_StaticPropertiesHD.h"
#include "unitysdk/VLB/MaterialManager_StaticPropertiesSD.h"

namespace System::Collections { class Hashtable; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class MaterialPropertyBlock; }
namespace UnityEngine { class Shader; }
namespace VLB { class MaterialManager_IStaticProperties; }

#define VLB_MATERIALMANAGER_GETINSTANCEDMATERIAL_1_OFFSET UNITYSDK_OFFSET(0x1534F310)
#define VLB_MATERIALMANAGER_GETINSTANCEDMATERIAL_2_OFFSET UNITYSDK_OFFSET(0x15360DE0)
#define VLB_MATERIALMANAGER_GETINSTANCEDMATERIAL_OFFSET UNITYSDK_OFFSET(0x15360C40)
#define VLB_MATERIALMANAGER_NEWMATERIALPERSISTENT_OFFSET UNITYSDK_OFFSET(0x15359550)
#define VLB_MATERIALMANAGER_SETBLENDINGMODE_OFFSET UNITYSDK_OFFSET(0x15361470)
#define VLB_MATERIALMANAGER_SETCULL_OFFSET UNITYSDK_OFFSET(0x15361560)
#define VLB_MATERIALMANAGER_SETSTENCILCOMP_OFFSET UNITYSDK_OFFSET(0x153614A0)
#define VLB_MATERIALMANAGER_SETSTENCILOP_OFFSET UNITYSDK_OFFSET(0x15361500)
#define VLB_MATERIALMANAGER_SETSTENCILREF_OFFSET UNITYSDK_OFFSET(0x15361220)
#define VLB_MATERIALMANAGER_SETZTEST_OFFSET UNITYSDK_OFFSET(0x15361590)
#define VLB_MATERIALMANAGER_SETZWRITE_OFFSET UNITYSDK_OFFSET(0x153614D0)
#define VLB_MATERIALMANAGER__CCTOR_OFFSET UNITYSDK_OFFSET(0x15361250)

namespace VLB
{
	inline static constexpr unsigned int MaterialManager_TypeDefinitionIndex = 59059;

	class MaterialManager : public ::System::Object
	{
	public:
		static ::System::Collections::Hashtable** StaticGet_ms_MaterialsGroupHD()
		{
			return (::System::Collections::Hashtable**)Il2CppClass::FromTypeDefinitionIndex(MaterialManager_TypeDefinitionIndex)->GetStaticField(0x2BD78, 2);
		}
		static ::Il2CppArray<::System::Boolean>** StaticGet_BlendingMode_AlphaAsBlack()
		{
			return (::Il2CppArray<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(MaterialManager_TypeDefinitionIndex)->GetStaticField(0x2BD80, 2);
		}
		static ::Il2CppArray<::UnityEngine::Rendering::BlendMode>** StaticGet_BlendingMode_SrcFactor()
		{
			return (::Il2CppArray<::UnityEngine::Rendering::BlendMode>**)Il2CppClass::FromTypeDefinitionIndex(MaterialManager_TypeDefinitionIndex)->GetStaticField(0x2BD88, 2);
		}
		static ::System::Collections::Hashtable** StaticGet_ms_MaterialsGroupSD()
		{
			return (::System::Collections::Hashtable**)Il2CppClass::FromTypeDefinitionIndex(MaterialManager_TypeDefinitionIndex)->GetStaticField(0x2BD90, 2);
		}
		static ::Il2CppArray<::UnityEngine::Rendering::BlendMode>** StaticGet_BlendingMode_DstFactor()
		{
			return (::Il2CppArray<::UnityEngine::Rendering::BlendMode>**)Il2CppClass::FromTypeDefinitionIndex(MaterialManager_TypeDefinitionIndex)->GetStaticField(0x2BD98, 2);
		}
		static ::UnityEngine::MaterialPropertyBlock** StaticGet_materialPropertyBlock()
		{
			return (::UnityEngine::MaterialPropertyBlock**)Il2CppClass::FromTypeDefinitionIndex(MaterialManager_TypeDefinitionIndex)->GetStaticField(0x2BDA0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + VLB_MATERIALMANAGER__CCTOR_OFFSET))();
		}

		static ::UnityEngine::Material* GetInstancedMaterial(::System::UInt32 EA8BBA1593F48400, ::VLB::MaterialManager_StaticPropertiesHD& B2125AB32D03C482)
		{
			return ((::UnityEngine::Material*(*)(::System::UInt32, ::VLB::MaterialManager_StaticPropertiesHD&))((::PBYTE)hIl2Cpp + VLB_MATERIALMANAGER_GETINSTANCEDMATERIAL_OFFSET))(EA8BBA1593F48400, B2125AB32D03C482);
		}

		static ::System::Void SetStencilRef(::UnityEngine::Material* F1CD1F88EA7405C7, ::System::Int32 F3F2E19DEBAF7BE3, ::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::UnityEngine::Material*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + VLB_MATERIALMANAGER_SETSTENCILREF_OFFSET))(F1CD1F88EA7405C7, F3F2E19DEBAF7BE3, E195662459BB85EA);
		}

		static ::System::Void SetBlendingMode(::UnityEngine::Material* F1CD1F88EA7405C7, ::System::Int32 F3F2E19DEBAF7BE3, ::UnityEngine::Rendering::BlendMode E195662459BB85EA)
		{
			return ((::System::Void(*)(::UnityEngine::Material*, ::System::Int32, ::UnityEngine::Rendering::BlendMode))((::PBYTE)hIl2Cpp + VLB_MATERIALMANAGER_SETBLENDINGMODE_OFFSET))(F1CD1F88EA7405C7, F3F2E19DEBAF7BE3, E195662459BB85EA);
		}

		static ::System::Void SetStencilComp(::UnityEngine::Material* F1CD1F88EA7405C7, ::System::Int32 F3F2E19DEBAF7BE3, ::UnityEngine::Rendering::CompareFunction E195662459BB85EA)
		{
			return ((::System::Void(*)(::UnityEngine::Material*, ::System::Int32, ::UnityEngine::Rendering::CompareFunction))((::PBYTE)hIl2Cpp + VLB_MATERIALMANAGER_SETSTENCILCOMP_OFFSET))(F1CD1F88EA7405C7, F3F2E19DEBAF7BE3, E195662459BB85EA);
		}

		static ::UnityEngine::Material* NewMaterialPersistent(::UnityEngine::Shader* F6CD076F48C9FDE8, ::System::Boolean A430773000BCCBB5)
		{
			return ((::UnityEngine::Material*(*)(::UnityEngine::Shader*, ::System::Boolean))((::PBYTE)hIl2Cpp + VLB_MATERIALMANAGER_NEWMATERIALPERSISTENT_OFFSET))(F6CD076F48C9FDE8, A430773000BCCBB5);
		}

		static ::System::Void SetZWrite(::UnityEngine::Material* F1CD1F88EA7405C7, ::System::Int32 F3F2E19DEBAF7BE3, ::VLB::MaterialManager_ZWrite E195662459BB85EA)
		{
			return ((::System::Void(*)(::UnityEngine::Material*, ::System::Int32, ::VLB::MaterialManager_ZWrite))((::PBYTE)hIl2Cpp + VLB_MATERIALMANAGER_SETZWRITE_OFFSET))(F1CD1F88EA7405C7, F3F2E19DEBAF7BE3, E195662459BB85EA);
		}

		static ::System::Void SetStencilOp(::UnityEngine::Material* F1CD1F88EA7405C7, ::System::Int32 F3F2E19DEBAF7BE3, ::UnityEngine::Rendering::StencilOp E195662459BB85EA)
		{
			return ((::System::Void(*)(::UnityEngine::Material*, ::System::Int32, ::UnityEngine::Rendering::StencilOp))((::PBYTE)hIl2Cpp + VLB_MATERIALMANAGER_SETSTENCILOP_OFFSET))(F1CD1F88EA7405C7, F3F2E19DEBAF7BE3, E195662459BB85EA);
		}

		static ::UnityEngine::Material* GetInstancedMaterial_1(::System::UInt32 EA8BBA1593F48400, ::VLB::MaterialManager_StaticPropertiesSD& B2125AB32D03C482)
		{
			return ((::UnityEngine::Material*(*)(::System::UInt32, ::VLB::MaterialManager_StaticPropertiesSD&))((::PBYTE)hIl2Cpp + VLB_MATERIALMANAGER_GETINSTANCEDMATERIAL_1_OFFSET))(EA8BBA1593F48400, B2125AB32D03C482);
		}

		static ::UnityEngine::Material* GetInstancedMaterial_2(::System::Collections::Hashtable* F6DB68506A230FA0, ::System::UInt32 EA8BBA1593F48400, ::VLB::MaterialManager_IStaticProperties*& B2125AB32D03C482)
		{
			return ((::UnityEngine::Material*(*)(::System::Collections::Hashtable*, ::System::UInt32, ::VLB::MaterialManager_IStaticProperties*&))((::PBYTE)hIl2Cpp + VLB_MATERIALMANAGER_GETINSTANCEDMATERIAL_2_OFFSET))(F6DB68506A230FA0, EA8BBA1593F48400, B2125AB32D03C482);
		}

		static ::System::Void SetCull(::UnityEngine::Material* F1CD1F88EA7405C7, ::System::Int32 F3F2E19DEBAF7BE3, ::UnityEngine::Rendering::CullMode E195662459BB85EA)
		{
			return ((::System::Void(*)(::UnityEngine::Material*, ::System::Int32, ::UnityEngine::Rendering::CullMode))((::PBYTE)hIl2Cpp + VLB_MATERIALMANAGER_SETCULL_OFFSET))(F1CD1F88EA7405C7, F3F2E19DEBAF7BE3, E195662459BB85EA);
		}

		static ::System::Void SetZTest(::UnityEngine::Material* F1CD1F88EA7405C7, ::System::Int32 F3F2E19DEBAF7BE3, ::UnityEngine::Rendering::CompareFunction E195662459BB85EA)
		{
			return ((::System::Void(*)(::UnityEngine::Material*, ::System::Int32, ::UnityEngine::Rendering::CompareFunction))((::PBYTE)hIl2Cpp + VLB_MATERIALMANAGER_SETZTEST_OFFSET))(F1CD1F88EA7405C7, F3F2E19DEBAF7BE3, E195662459BB85EA);
		}
	};
}
