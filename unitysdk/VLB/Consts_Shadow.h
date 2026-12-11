#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/LayerMask.h"

namespace System { class String; }
namespace VLB { class VolumetricShadowHD; }

#define VLB_CONSTS_SHADOW_GETERRORCHANGERUNTIMEDEPTHMAPRESOLUTION_OFFSET UNITYSDK_OFFSET(0x1534B6B0)
#define VLB_CONSTS_SHADOW__CCTOR_OFFSET UNITYSDK_OFFSET(0x15363280)

namespace VLB
{
	inline static constexpr unsigned int Consts_Shadow_TypeDefinitionIndex = 59080;

	class Consts_Shadow : public ::System::Object
	{
	public:
		static ::UnityEngine::LayerMask* StaticGet_LayerMaskDefault()
		{
			return (::UnityEngine::LayerMask*)Il2CppClass::FromTypeDefinitionIndex(Consts_Shadow_TypeDefinitionIndex)->GetStaticField(0xD094, 1);
		}
		// static const ::System::Single StrengthDefault; // 0x0
		// static const ::System::Single StrengthMin; // 0x0
		// static const ::System::Single StrengthMax; // 0x0
		// static const ::VLB::ShadowUpdateRate UpdateRateDefault = 0x8; // 0x0
		// static const ::System::Int32 WaitFramesCountDefault = 0x3; // 0x0
		// static const ::System::Int32 DepthMapResolutionDefault = 0x80; // 0x0
		// static const ::System::Boolean OcclusionCullingDefault = 0x1; // 0x0

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + VLB_CONSTS_SHADOW__CCTOR_OFFSET))();
		}

		static ::System::String* GetErrorChangeRuntimeDepthMapResolution(::VLB::VolumetricShadowHD* EE270B4726773580)
		{
			return ((::System::String*(*)(::VLB::VolumetricShadowHD*))((::PBYTE)hIl2Cpp + VLB_CONSTS_SHADOW_GETERRORCHANGERUNTIMEDEPTHMAPRESOLUTION_OFFSET))(EE270B4726773580);
		}
	};
}
