#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/VLB/MaterialManager_BlendingMode.h"
#include "unitysdk/VLB/MaterialManager_ColorGradient.h"
#include "unitysdk/VLB/MaterialManager_Noise3D.h"
#include "unitysdk/VLB/MaterialManager_SD_DepthBlend.h"
#include "unitysdk/VLB/MaterialManager_SD_DynamicOcclusion.h"
#include "unitysdk/VLB/MaterialManager_SD_MeshSkewing.h"
#include "unitysdk/VLB/MaterialManager_SD_ShaderAccuracy.h"
#include "unitysdk/VLB/ShaderMode.h"

namespace UnityEngine { class Material; }

#define VLB_MATERIALMANAGER_STATICPROPERTIESSD_APPLYTOMATERIAL_OFFSET UNITYSDK_OFFSET(0x1534F0C0)
#define VLB_MATERIALMANAGER_STATICPROPERTIESSD_GETMATERIALID_OFFSET UNITYSDK_OFFSET(0x15361780)
#define VLB_MATERIALMANAGER_STATICPROPERTIESSD_GETPROPERTIESCOUNT_OFFSET UNITYSDK_OFFSET(0x153615E0)
#define VLB_MATERIALMANAGER_STATICPROPERTIESSD_GETSHADERMODE_OFFSET UNITYSDK_OFFSET(0x153615C0)
#define VLB_MATERIALMANAGER_STATICPROPERTIESSD_GET_BLENDINGMODEID_OFFSET UNITYSDK_OFFSET(0x153615F0)
#define VLB_MATERIALMANAGER_STATICPROPERTIESSD_GET_COLORGRADIENTID_OFFSET UNITYSDK_OFFSET(0x15361680)
#define VLB_MATERIALMANAGER_STATICPROPERTIESSD_GET_DEPTHBLENDID_OFFSET UNITYSDK_OFFSET(0x15361640)
#define VLB_MATERIALMANAGER_STATICPROPERTIESSD_GET_DYNAMICOCCLUSIONID_OFFSET UNITYSDK_OFFSET(0x153616C0)
#define VLB_MATERIALMANAGER_STATICPROPERTIESSD_GET_MESHSKEWINGID_OFFSET UNITYSDK_OFFSET(0x15361700)
#define VLB_MATERIALMANAGER_STATICPROPERTIESSD_GET_NOISE3DID_OFFSET UNITYSDK_OFFSET(0x15361600)
#define VLB_MATERIALMANAGER_STATICPROPERTIESSD_GET_SHADERACCURACYID_OFFSET UNITYSDK_OFFSET(0x15361740)
#define VLB_MATERIALMANAGER_STATICPROPERTIESSD_GET_STATICPROPERTIESCOUNT_OFFSET UNITYSDK_OFFSET(0x153615D0)

namespace VLB
{
	inline static constexpr unsigned int MaterialManager_StaticPropertiesSD_TypeDefinitionIndex = 59055;

	struct alignas(4) MaterialManager_StaticPropertiesSD
	{
		::VLB::MaterialManager_BlendingMode blendingMode; // 0x10
		::VLB::MaterialManager_Noise3D noise3D; // 0x14
		::VLB::MaterialManager_SD_DepthBlend depthBlend; // 0x18
		::VLB::MaterialManager_ColorGradient colorGradient; // 0x1C
		::VLB::MaterialManager_SD_DynamicOcclusion dynamicOcclusion; // 0x20
		::VLB::MaterialManager_SD_MeshSkewing meshSkewing; // 0x24
		::VLB::MaterialManager_SD_ShaderAccuracy shaderAccuracy; // 0x28

		::VLB::ShaderMode GetShaderMode()
		{
			return ((::VLB::ShaderMode(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_MATERIALMANAGER_STATICPROPERTIESSD_GETSHADERMODE_OFFSET))(this);
		}

		static ::System::Int32 get_staticPropertiesCount()
		{
			return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + VLB_MATERIALMANAGER_STATICPROPERTIESSD_GET_STATICPROPERTIESCOUNT_OFFSET))();
		}

		::System::Int32 GetPropertiesCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_MATERIALMANAGER_STATICPROPERTIESSD_GETPROPERTIESCOUNT_OFFSET))(this);
		}

		::System::Int32 get_blendingModeID()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_MATERIALMANAGER_STATICPROPERTIESSD_GET_BLENDINGMODEID_OFFSET))(this);
		}

		::System::Int32 get_noise3DID()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_MATERIALMANAGER_STATICPROPERTIESSD_GET_NOISE3DID_OFFSET))(this);
		}

		::System::Int32 get_depthBlendID()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_MATERIALMANAGER_STATICPROPERTIESSD_GET_DEPTHBLENDID_OFFSET))(this);
		}

		::System::Int32 get_colorGradientID()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_MATERIALMANAGER_STATICPROPERTIESSD_GET_COLORGRADIENTID_OFFSET))(this);
		}

		::System::Int32 get_dynamicOcclusionID()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_MATERIALMANAGER_STATICPROPERTIESSD_GET_DYNAMICOCCLUSIONID_OFFSET))(this);
		}

		::System::Int32 get_meshSkewingID()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_MATERIALMANAGER_STATICPROPERTIESSD_GET_MESHSKEWINGID_OFFSET))(this);
		}

		::System::Int32 get_shaderAccuracyID()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_MATERIALMANAGER_STATICPROPERTIESSD_GET_SHADERACCURACYID_OFFSET))(this);
		}

		::System::Int32 GetMaterialID()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_MATERIALMANAGER_STATICPROPERTIESSD_GETMATERIALID_OFFSET))(this);
		}

		::System::Void ApplyToMaterial(::UnityEngine::Material* F1CD1F88EA7405C7)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + VLB_MATERIALMANAGER_STATICPROPERTIESSD_APPLYTOMATERIAL_OFFSET))(this, F1CD1F88EA7405C7);
		}
	};
}
