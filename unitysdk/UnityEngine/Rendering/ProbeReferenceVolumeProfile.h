#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/ProbeReferenceVolumeProfile_Version.h"
#include "unitysdk/UnityEngine/LayerMask.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"

#define UNITYENGINE_RENDERING_PROBEREFERENCEVOLUMEPROFILE_GET_CELLSIZEINBRICKS_OFFSET UNITYSDK_OFFSET(0x14C8D780)
#define UNITYENGINE_RENDERING_PROBEREFERENCEVOLUMEPROFILE_GET_CELLSIZEINMETERS_OFFSET UNITYSDK_OFFSET(0x14C8D6A0)
#define UNITYENGINE_RENDERING_PROBEREFERENCEVOLUMEPROFILE_GET_MAXSUBDIVISION_OFFSET UNITYSDK_OFFSET(0x14C8D4F0)
#define UNITYENGINE_RENDERING_PROBEREFERENCEVOLUMEPROFILE_GET_MINBRICKSIZE_OFFSET UNITYSDK_OFFSET(0x14C8D7A0)
#define UNITYENGINE_RENDERING_PROBEREFERENCEVOLUMEPROFILE_ISEQUIVALENT_OFFSET UNITYSDK_OFFSET(0x14C8D5D0)
#define UNITYENGINE_RENDERING_PROBEREFERENCEVOLUMEPROFILE_ONENABLE_OFFSET UNITYSDK_OFFSET(0x14C8D6F0)
#define UNITYENGINE_RENDERING_PROBEREFERENCEVOLUMEPROFILE__CTOR_OFFSET UNITYSDK_OFFSET(0x14C8D500)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int ProbeReferenceVolumeProfile_TypeDefinitionIndex = 54192;

	class ProbeReferenceVolumeProfile : public ::UnityEngine::ScriptableObject
	{
	public:
		::UnityEngine::Rendering::ProbeReferenceVolumeProfile_Version version; // 0x18
		::System::Boolean freezePlacement; // 0x1C
		::System::Byte _padding0[0x3];
		::System::Int32 simplificationLevels; // 0x20
		::System::Single minDistanceBetweenProbes; // 0x24
		::UnityEngine::LayerMask renderersLayerMask; // 0x28
		::System::Single minRendererVolumeSize; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEREFERENCEVOLUMEPROFILE__CTOR_OFFSET))(this);
		}

		::System::Int32 get_maxSubdivision()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEREFERENCEVOLUMEPROFILE_GET_MAXSUBDIVISION_OFFSET))(this);
		}

		::System::Boolean IsEquivalent(::UnityEngine::Rendering::ProbeReferenceVolumeProfile* BEDF24B0C2DF51B0)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Rendering::ProbeReferenceVolumeProfile*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEREFERENCEVOLUMEPROFILE_ISEQUIVALENT_OFFSET))(this, BEDF24B0C2DF51B0);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEREFERENCEVOLUMEPROFILE_ONENABLE_OFFSET))(this);
		}

		::System::Single get_cellSizeInMeters()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEREFERENCEVOLUMEPROFILE_GET_CELLSIZEINMETERS_OFFSET))(this);
		}

		::System::Int32 get_cellSizeInBricks()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEREFERENCEVOLUMEPROFILE_GET_CELLSIZEINBRICKS_OFFSET))(this);
		}

		::System::Single get_minBrickSize()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEREFERENCEVOLUMEPROFILE_GET_MINBRICKSIZE_OFFSET))(this);
		}
	};
}
