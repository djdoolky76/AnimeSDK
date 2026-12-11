#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/VLB/ShaderMode.h"

namespace System { class String; }
namespace UnityEngine { class Material; }
namespace VLB { class VolumetricLightBeamAbstractBase; }
namespace VLB { class VolumetricLightBeamHD; }
namespace VLB { class VolumetricLightBeamSD; }

#define VLB_BATCHINGHELPER_APPENDERRORMESSAGE_OFFSET UNITYSDK_OFFSET(0x1534C0A0)
#define VLB_BATCHINGHELPER_CANBEBATCHED_1_OFFSET UNITYSDK_OFFSET(0x1534C220)
#define VLB_BATCHINGHELPER_CANBEBATCHED_2_OFFSET UNITYSDK_OFFSET(0x1534CE20)
#define VLB_BATCHINGHELPER_CANBEBATCHED_3_OFFSET UNITYSDK_OFFSET(0x1534D6E0)
#define VLB_BATCHINGHELPER_CANBEBATCHED_4_OFFSET UNITYSDK_OFFSET(0x1534C310)
#define VLB_BATCHINGHELPER_CANBEBATCHED_OFFSET UNITYSDK_OFFSET(0x1534BCC0)
#define VLB_BATCHINGHELPER_DOESRENDERINGMODEPREVENTBATCHING_OFFSET UNITYSDK_OFFSET(0x1534BA70)
#define VLB_BATCHINGHELPER_GET_FORCEENABLEDEPTHBLEND_OFFSET UNITYSDK_OFFSET(0x1534C190)
#define VLB_BATCHINGHELPER_ISGPUINSTANCINGENABLED_OFFSET UNITYSDK_OFFSET(0x1534DCB0)
#define VLB_BATCHINGHELPER_SETMATERIALPROPERTIES_OFFSET UNITYSDK_OFFSET(0x1534BCA0)

namespace VLB
{
	inline static constexpr unsigned int BatchingHelper_TypeDefinitionIndex = 59008;

	class BatchingHelper : public ::System::Object
	{
	public:
		static ::System::Boolean DoesRenderingModePreventBatching(::VLB::ShaderMode A55CF42B916C8F49, ::System::String*& F07D3989C703536A)
		{
			return ((::System::Boolean(*)(::VLB::ShaderMode, ::System::String*&))((::PBYTE)hIl2Cpp + VLB_BATCHINGHELPER_DOESRENDERINGMODEPREVENTBATCHING_OFFSET))(A55CF42B916C8F49, F07D3989C703536A);
		}

		static ::System::Void SetMaterialProperties(::UnityEngine::Material* B81365029BF3C26C, ::System::Boolean F3552876EAC0A2BF)
		{
			return ((::System::Void(*)(::UnityEngine::Material*, ::System::Boolean))((::PBYTE)hIl2Cpp + VLB_BATCHINGHELPER_SETMATERIALPROPERTIES_OFFSET))(B81365029BF3C26C, F3552876EAC0A2BF);
		}

		static ::System::Boolean CanBeBatched(::VLB::VolumetricLightBeamSD* A399B9AC8D415848, ::System::String*& F07D3989C703536A)
		{
			return ((::System::Boolean(*)(::VLB::VolumetricLightBeamSD*, ::System::String*&))((::PBYTE)hIl2Cpp + VLB_BATCHINGHELPER_CANBEBATCHED_OFFSET))(A399B9AC8D415848, F07D3989C703536A);
		}

		static ::System::Boolean get_forceEnableDepthBlend()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + VLB_BATCHINGHELPER_GET_FORCEENABLEDEPTHBLEND_OFFSET))();
		}

		static ::System::Boolean CanBeBatched_1(::VLB::VolumetricLightBeamAbstractBase* B76204600ECA2E6E, ::VLB::VolumetricLightBeamAbstractBase* EBBC2618B4E64EF3, ::System::String*& F07D3989C703536A)
		{
			return ((::System::Boolean(*)(::VLB::VolumetricLightBeamAbstractBase*, ::VLB::VolumetricLightBeamAbstractBase*, ::System::String*&))((::PBYTE)hIl2Cpp + VLB_BATCHINGHELPER_CANBEBATCHED_1_OFFSET))(B76204600ECA2E6E, EBBC2618B4E64EF3, F07D3989C703536A);
		}

		static ::System::Boolean CanBeBatched_2(::VLB::VolumetricLightBeamHD* B76204600ECA2E6E, ::VLB::VolumetricLightBeamHD* EBBC2618B4E64EF3, ::System::String*& F07D3989C703536A)
		{
			return ((::System::Boolean(*)(::VLB::VolumetricLightBeamHD*, ::VLB::VolumetricLightBeamHD*, ::System::String*&))((::PBYTE)hIl2Cpp + VLB_BATCHINGHELPER_CANBEBATCHED_2_OFFSET))(B76204600ECA2E6E, EBBC2618B4E64EF3, F07D3989C703536A);
		}

		static ::System::Boolean CanBeBatched_3(::VLB::VolumetricLightBeamHD* A399B9AC8D415848, ::System::String*& F07D3989C703536A)
		{
			return ((::System::Boolean(*)(::VLB::VolumetricLightBeamHD*, ::System::String*&))((::PBYTE)hIl2Cpp + VLB_BATCHINGHELPER_CANBEBATCHED_3_OFFSET))(A399B9AC8D415848, F07D3989C703536A);
		}

		static ::System::Boolean CanBeBatched_4(::VLB::VolumetricLightBeamSD* B76204600ECA2E6E, ::VLB::VolumetricLightBeamSD* EBBC2618B4E64EF3, ::System::String*& F07D3989C703536A)
		{
			return ((::System::Boolean(*)(::VLB::VolumetricLightBeamSD*, ::VLB::VolumetricLightBeamSD*, ::System::String*&))((::PBYTE)hIl2Cpp + VLB_BATCHINGHELPER_CANBEBATCHED_4_OFFSET))(B76204600ECA2E6E, EBBC2618B4E64EF3, F07D3989C703536A);
		}

		static ::System::Boolean IsGpuInstancingEnabled(::UnityEngine::Material* B81365029BF3C26C)
		{
			return ((::System::Boolean(*)(::UnityEngine::Material*))((::PBYTE)hIl2Cpp + VLB_BATCHINGHELPER_ISGPUINSTANCINGENABLED_OFFSET))(B81365029BF3C26C);
		}

		static ::System::Void AppendErrorMessage(::System::String*& E4F2DCCA5EBA2BCF, ::System::String* AE60D8BA4F2D3026)
		{
			return ((::System::Void(*)(::System::String*&, ::System::String*))((::PBYTE)hIl2Cpp + VLB_BATCHINGHELPER_APPENDERRORMESSAGE_OFFSET))(E4F2DCCA5EBA2BCF, AE60D8BA4F2D3026);
		}
	};
}
