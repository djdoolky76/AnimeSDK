#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/VLB/MaterialManager_BlendingMode.h"
#include "unitysdk/VLB/MaterialManager_ColorGradient.h"
#include "unitysdk/VLB/MaterialManager_HD_Attenuation.h"
#include "unitysdk/VLB/MaterialManager_HD_Cookie.h"
#include "unitysdk/VLB/MaterialManager_HD_Shadow.h"
#include "unitysdk/VLB/MaterialManager_Noise3D.h"
#include "unitysdk/VLB/ShaderMode.h"

namespace UnityEngine { class Material; }

#define VLB_MATERIALMANAGER_STATICPROPERTIESHD_APPLYTOMATERIAL_OFFSET UNITYSDK_OFFSET(0x15360910)
#define VLB_MATERIALMANAGER_STATICPROPERTIESHD_GETMATERIALID_OFFSET UNITYSDK_OFFSET(0x15361A60)
#define VLB_MATERIALMANAGER_STATICPROPERTIESHD_GETPROPERTIESCOUNT_OFFSET UNITYSDK_OFFSET(0x153618F0)
#define VLB_MATERIALMANAGER_STATICPROPERTIESHD_GETSHADERMODE_OFFSET UNITYSDK_OFFSET(0x153618A0)
#define VLB_MATERIALMANAGER_STATICPROPERTIESHD_GET_ATTENUATIONID_OFFSET UNITYSDK_OFFSET(0x15361940)
#define VLB_MATERIALMANAGER_STATICPROPERTIESHD_GET_BLENDINGMODEID_OFFSET UNITYSDK_OFFSET(0x15361930)
#define VLB_MATERIALMANAGER_STATICPROPERTIESHD_GET_COLORGRADIENTID_OFFSET UNITYSDK_OFFSET(0x15361990)
#define VLB_MATERIALMANAGER_STATICPROPERTIESHD_GET_COOKIEID_OFFSET UNITYSDK_OFFSET(0x15361A10)
#define VLB_MATERIALMANAGER_STATICPROPERTIESHD_GET_DYNAMICOCCLUSIONID_OFFSET UNITYSDK_OFFSET(0x153619D0)
#define VLB_MATERIALMANAGER_STATICPROPERTIESHD_GET_NOISE3DID_OFFSET UNITYSDK_OFFSET(0x15361950)
#define VLB_MATERIALMANAGER_STATICPROPERTIESHD_GET_RAYMARCHINGQUALITYID_OFFSET UNITYSDK_OFFSET(0x15361A50)
#define VLB_MATERIALMANAGER_STATICPROPERTIESHD_GET_STATICPROPERTIESCOUNT_OFFSET UNITYSDK_OFFSET(0x153618B0)

namespace VLB
{
	inline static constexpr unsigned int MaterialManager_StaticPropertiesHD_TypeDefinitionIndex = 59056;

	struct alignas(4) MaterialManager_StaticPropertiesHD
	{
		::VLB::MaterialManager_BlendingMode blendingMode; // 0x10
		::VLB::MaterialManager_HD_Attenuation attenuation; // 0x14
		::VLB::MaterialManager_Noise3D noise3D; // 0x18
		::VLB::MaterialManager_ColorGradient colorGradient; // 0x1C
		::VLB::MaterialManager_HD_Shadow shadow; // 0x20
		::VLB::MaterialManager_HD_Cookie cookie; // 0x24
		::System::Int32 raymarchingQualityIndex; // 0x28

		::VLB::ShaderMode GetShaderMode()
		{
			return ((::VLB::ShaderMode(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_MATERIALMANAGER_STATICPROPERTIESHD_GETSHADERMODE_OFFSET))(this);
		}

		static ::System::Int32 get_staticPropertiesCount()
		{
			return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + VLB_MATERIALMANAGER_STATICPROPERTIESHD_GET_STATICPROPERTIESCOUNT_OFFSET))();
		}

		::System::Int32 GetPropertiesCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_MATERIALMANAGER_STATICPROPERTIESHD_GETPROPERTIESCOUNT_OFFSET))(this);
		}

		::System::Int32 get_blendingModeID()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_MATERIALMANAGER_STATICPROPERTIESHD_GET_BLENDINGMODEID_OFFSET))(this);
		}

		::System::Int32 get_attenuationID()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_MATERIALMANAGER_STATICPROPERTIESHD_GET_ATTENUATIONID_OFFSET))(this);
		}

		::System::Int32 get_noise3DID()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_MATERIALMANAGER_STATICPROPERTIESHD_GET_NOISE3DID_OFFSET))(this);
		}

		::System::Int32 get_colorGradientID()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_MATERIALMANAGER_STATICPROPERTIESHD_GET_COLORGRADIENTID_OFFSET))(this);
		}

		::System::Int32 get_dynamicOcclusionID()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_MATERIALMANAGER_STATICPROPERTIESHD_GET_DYNAMICOCCLUSIONID_OFFSET))(this);
		}

		::System::Int32 get_cookieID()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_MATERIALMANAGER_STATICPROPERTIESHD_GET_COOKIEID_OFFSET))(this);
		}

		::System::Int32 get_raymarchingQualityID()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_MATERIALMANAGER_STATICPROPERTIESHD_GET_RAYMARCHINGQUALITYID_OFFSET))(this);
		}

		::System::Int32 GetMaterialID()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_MATERIALMANAGER_STATICPROPERTIESHD_GETMATERIALID_OFFSET))(this);
		}

		::System::Void ApplyToMaterial(::UnityEngine::Material* F1CD1F88EA7405C7)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + VLB_MATERIALMANAGER_STATICPROPERTIESHD_APPLYTOMATERIAL_OFFSET))(this, F1CD1F88EA7405C7);
		}
	};
}
