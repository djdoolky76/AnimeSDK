#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Rendering/DrawRendererFlags.h"
#include "unitysdk/UnityEngine/Rendering/DrawingSettings__shaderPassNames_e__FixedBuffer.h"
#include "unitysdk/UnityEngine/Rendering/PerObjectData.h"
#include "unitysdk/UnityEngine/Rendering/SortingSettings.h"
#include "unitysdk/UnityEngine/Rendering/ShaderTagId.h"

namespace System { class Object; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class Shader; }

#define UNITYENGINE_RENDERING_DRAWINGSETTINGS_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x1502EF90)
#define UNITYENGINE_RENDERING_DRAWINGSETTINGS_EQUALS_OFFSET UNITYSDK_OFFSET(0x1502EBE0)
#define UNITYENGINE_RENDERING_DRAWINGSETTINGS_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x1502E840)
#define UNITYENGINE_RENDERING_DRAWINGSETTINGS_GETSHADERPASSNAME_OFFSET UNITYSDK_OFFSET(0x1502ECD0)
#define UNITYENGINE_RENDERING_DRAWINGSETTINGS_GET_ENABLEDYNAMICBATCHING_OFFSET UNITYSDK_OFFSET(0x1502EF70)
#define UNITYENGINE_RENDERING_DRAWINGSETTINGS_GET_ENABLEINSTANCING_OFFSET UNITYSDK_OFFSET(0x1502F520)
#define UNITYENGINE_RENDERING_DRAWINGSETTINGS_GET_PEROBJECTDATA_OFFSET UNITYSDK_OFFSET(0x1502F550)
#define UNITYENGINE_RENDERING_DRAWINGSETTINGS_GET_SORTINGSETTINGS_OFFSET UNITYSDK_OFFSET(0x1502F530)
#define UNITYENGINE_RENDERING_DRAWINGSETTINGS_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x1502F140)
#define UNITYENGINE_RENDERING_DRAWINGSETTINGS_SETSHADERPASSNAME_OFFSET UNITYSDK_OFFSET(0x1502F370)
#define UNITYENGINE_RENDERING_DRAWINGSETTINGS_SET_ENABLEDYNAMICBATCHING_OFFSET UNITYSDK_OFFSET(0x1502F350)
#define UNITYENGINE_RENDERING_DRAWINGSETTINGS_SET_ENABLEINSTANCING_OFFSET UNITYSDK_OFFSET(0x1502F1B0)
#define UNITYENGINE_RENDERING_DRAWINGSETTINGS_SET_FALLBACKMATERIAL_OFFSET UNITYSDK_OFFSET(0x1502F1D0)
#define UNITYENGINE_RENDERING_DRAWINGSETTINGS_SET_MAINLIGHTINDEX_OFFSET UNITYSDK_OFFSET(0x1502F130)
#define UNITYENGINE_RENDERING_DRAWINGSETTINGS_SET_OVERRIDEMATERIALPASSINDEX_OFFSET UNITYSDK_OFFSET(0x1502F570)
#define UNITYENGINE_RENDERING_DRAWINGSETTINGS_SET_OVERRIDEMATERIAL_OFFSET UNITYSDK_OFFSET(0x1502F470)
#define UNITYENGINE_RENDERING_DRAWINGSETTINGS_SET_OVERRIDESHADERPASSINDEX_OFFSET UNITYSDK_OFFSET(0x1502F560)
#define UNITYENGINE_RENDERING_DRAWINGSETTINGS_SET_OVERRIDESHADER_OFFSET UNITYSDK_OFFSET(0x1502F280)
#define UNITYENGINE_RENDERING_DRAWINGSETTINGS_SET_PEROBJECTDATA_OFFSET UNITYSDK_OFFSET(0x1502F340)
#define UNITYENGINE_RENDERING_DRAWINGSETTINGS_SET_SORTINGSETTINGS_OFFSET UNITYSDK_OFFSET(0x1502F330)
#define UNITYENGINE_RENDERING_DRAWINGSETTINGS__CCTOR_OFFSET UNITYSDK_OFFSET(0x1502EF80)
#define UNITYENGINE_RENDERING_DRAWINGSETTINGS__CTOR_OFFSET UNITYSDK_OFFSET(0x1502F090)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int DrawingSettings_TypeDefinitionIndex = 51987;

	struct alignas(4) DrawingSettings
	{
		static ::System::Int32* StaticGet_maxShaderPasses()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(DrawingSettings_TypeDefinitionIndex)->GetStaticField(0xC724, 1);
		}
		::UnityEngine::Rendering::SortingSettings m_SortingSettings; // 0x10
		::UnityEngine::Rendering::DrawingSettings__shaderPassNames_e__FixedBuffer shaderPassNames; // 0x70
		::UnityEngine::Rendering::PerObjectData m_PerObjectData; // 0xB0
		::UnityEngine::Rendering::DrawRendererFlags m_Flags; // 0xB4
		::System::Int32 m_OverrideShaderID; // 0xB8
		::System::Int32 m_OverrideShaderPassIndex; // 0xBC
		::System::Int32 m_OverrideMaterialInstanceId; // 0xC0
		::System::Int32 m_OverrideMaterialPassIndex; // 0xC4
		::System::Int32 m_fallbackMaterialInstanceId; // 0xC8
		::System::Int32 m_MainLightIndex; // 0xCC
		::System::Int32 m_UseSrpBatcher; // 0xD0

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DRAWINGSETTINGS__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::UnityEngine::Rendering::ShaderTagId E6F57274E2631724, ::UnityEngine::Rendering::SortingSettings BCB7B3B146B2C78B)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::ShaderTagId, ::UnityEngine::Rendering::SortingSettings))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DRAWINGSETTINGS__CTOR_OFFSET))(this, E6F57274E2631724, BCB7B3B146B2C78B);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DRAWINGSETTINGS_GETHASHCODE_OFFSET))(this);
		}

		/*
		::System::Boolean Equals(::UnityEngine::Rendering::DrawingSettings EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Rendering::DrawingSettings))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DRAWINGSETTINGS_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		::System::Boolean get_enableDynamicBatching()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DRAWINGSETTINGS_GET_ENABLEDYNAMICBATCHING_OFFSET))(this);
		}

		::System::Boolean Equals_1(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DRAWINGSETTINGS_EQUALS_1_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Void set_mainLightIndex(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DRAWINGSETTINGS_SET_MAINLIGHTINDEX_OFFSET))(this, E195662459BB85EA);
		}

		/*
		static ::System::Boolean op_Equality(::UnityEngine::Rendering::DrawingSettings FCE701EDA934F910, ::UnityEngine::Rendering::DrawingSettings EE5C8537E55DE083)
		{
			return ((::System::Boolean(*)(::UnityEngine::Rendering::DrawingSettings, ::UnityEngine::Rendering::DrawingSettings))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DRAWINGSETTINGS_OP_EQUALITY_OFFSET))(FCE701EDA934F910, EE5C8537E55DE083);
		}
		*/

		::System::Void set_enableInstancing(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DRAWINGSETTINGS_SET_ENABLEINSTANCING_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Rendering::ShaderTagId GetShaderPassName(::System::Int32 A49D34EC4D431153)
		{
			return ((::UnityEngine::Rendering::ShaderTagId(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DRAWINGSETTINGS_GETSHADERPASSNAME_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Void set_fallbackMaterial(::UnityEngine::Material* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DRAWINGSETTINGS_SET_FALLBACKMATERIAL_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_overrideShader(::UnityEngine::Shader* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Shader*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DRAWINGSETTINGS_SET_OVERRIDESHADER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_sortingSettings(::UnityEngine::Rendering::SortingSettings E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::SortingSettings))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DRAWINGSETTINGS_SET_SORTINGSETTINGS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_perObjectData(::UnityEngine::Rendering::PerObjectData E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::PerObjectData))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DRAWINGSETTINGS_SET_PEROBJECTDATA_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_enableDynamicBatching(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DRAWINGSETTINGS_SET_ENABLEDYNAMICBATCHING_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void SetShaderPassName(::System::Int32 A49D34EC4D431153, ::UnityEngine::Rendering::ShaderTagId E6F57274E2631724)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::UnityEngine::Rendering::ShaderTagId))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DRAWINGSETTINGS_SETSHADERPASSNAME_OFFSET))(this, A49D34EC4D431153, E6F57274E2631724);
		}

		::System::Void set_overrideMaterial(::UnityEngine::Material* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DRAWINGSETTINGS_SET_OVERRIDEMATERIAL_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_enableInstancing()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DRAWINGSETTINGS_GET_ENABLEINSTANCING_OFFSET))(this);
		}

		::UnityEngine::Rendering::SortingSettings get_sortingSettings()
		{
			return ((::UnityEngine::Rendering::SortingSettings(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DRAWINGSETTINGS_GET_SORTINGSETTINGS_OFFSET))(this);
		}

		::UnityEngine::Rendering::PerObjectData get_perObjectData()
		{
			return ((::UnityEngine::Rendering::PerObjectData(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DRAWINGSETTINGS_GET_PEROBJECTDATA_OFFSET))(this);
		}

		::System::Void set_overrideShaderPassIndex(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DRAWINGSETTINGS_SET_OVERRIDESHADERPASSINDEX_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_overrideMaterialPassIndex(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DRAWINGSETTINGS_SET_OVERRIDEMATERIALPASSINDEX_OFFSET))(this, E195662459BB85EA);
		}
	};
}
