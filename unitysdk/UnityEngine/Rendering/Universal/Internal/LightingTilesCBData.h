#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector4.h"

#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_LIGHTINGTILESCBDATA_GETSHADERID_OFFSET UNITYSDK_OFFSET(0x14D40BE0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_LIGHTINGTILESCBDATA_GET_CANSETGLOBAL_OFFSET UNITYSDK_OFFSET(0x14D40BA0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_LIGHTINGTILESCBDATA_GET_STRIDE_OFFSET UNITYSDK_OFFSET(0x14D40BB0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_LIGHTINGTILESCBDATA_UPDATEDATA_OFFSET UNITYSDK_OFFSET(0x14D40B60)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_LIGHTINGTILESCBDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x14D40C20)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_LIGHTINGTILESCBDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x14D40B20)

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int LightingTilesCBData_TypeDefinitionIndex = 47314;

	struct alignas(8) LightingTilesCBData
	{
		static ::System::Int32* StaticGet__Lighting_URP_Tiles()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(LightingTilesCBData_TypeDefinitionIndex)->GetStaticField(0x9C40, 1);
		}
		static ::System::Int32* StaticGet_ShaderID()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(LightingTilesCBData_TypeDefinitionIndex)->GetStaticField(0x9C44, 1);
		}
		::Il2CppArray<::UnityEngine::Vector4>* urp_tiles; // 0x10

		::System::Void _ctor(::System::Int32 E7263C8A2410D91A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_LIGHTINGTILESCBDATA__CTOR_OFFSET))(this, E7263C8A2410D91A);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_LIGHTINGTILESCBDATA__CCTOR_OFFSET))();
		}

		::System::Void UpdateData(::PVOID AB86B43DFE29D347)
		{
			return ((::System::Void(*)(::PVOID, ::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_LIGHTINGTILESCBDATA_UPDATEDATA_OFFSET))(this, AB86B43DFE29D347);
		}

		::System::Boolean get_CanSetGlobal()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_LIGHTINGTILESCBDATA_GET_CANSETGLOBAL_OFFSET))(this);
		}

		::System::Int32 get_Stride()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_LIGHTINGTILESCBDATA_GET_STRIDE_OFFSET))(this);
		}

		::System::Int32 GetShaderID()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_LIGHTINGTILESCBDATA_GETSHADERID_OFFSET))(this);
		}
	};
}
