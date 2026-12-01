#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cinemachine/CinemachineCore_Stage.h"
#include "unitysdk/Cinemachine/CinemachineExtension.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/Cinemachine/CameraState.h"

namespace Cinemachine { class CinemachineVirtualCameraBase; }

#define MOLEMOLE_TIMELINE_CINEMACHINEPROCEDURALOFFSET_APPLYOFFSET_OFFSET UNITYSDK_OFFSET(0x17D6FC80)
#define MOLEMOLE_TIMELINE_CINEMACHINEPROCEDURALOFFSET_GET_LOCALOFFSET_OFFSET UNITYSDK_OFFSET(0x17D6FC00)
#define MOLEMOLE_TIMELINE_CINEMACHINEPROCEDURALOFFSET_POSTPIPELINESTAGECALLBACK_OFFSET UNITYSDK_OFFSET(0x17D6FDC0)
#define MOLEMOLE_TIMELINE_CINEMACHINEPROCEDURALOFFSET_SETLOCALOFFSET_OFFSET UNITYSDK_OFFSET(0x17D6FC20)
#define MOLEMOLE_TIMELINE_CINEMACHINEPROCEDURALOFFSET__CTOR_OFFSET UNITYSDK_OFFSET(0x17D6FFC0)

namespace MoleMole::Timeline
{
	inline static constexpr unsigned int CinemachineProceduralOffset_TypeDefinitionIndex = 94117;

	class CinemachineProceduralOffset : public ::Cinemachine::CinemachineExtension
	{
	public:
		::UnityEngine::Vector3 IMCNFJPALFG; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_CINEMACHINEPROCEDURALOFFSET__CTOR_OFFSET))(this);
		}

		::UnityEngine::Vector3 get_LocalOffset()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_CINEMACHINEPROCEDURALOFFSET_GET_LOCALOFFSET_OFFSET))(this);
		}

		::System::Void SetLocalOffset(::UnityEngine::Vector3 ADMCDELBEKP)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_CINEMACHINEPROCEDURALOFFSET_SETLOCALOFFSET_OFFSET))(this, ADMCDELBEKP);
		}

		static ::System::Void ApplyOffset(::Cinemachine::CameraState& BAOFJNDGGCL, ::UnityEngine::Vector3 IMBFCFKPKEM)
		{
			return ((::System::Void(*)(::Cinemachine::CameraState&, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_CINEMACHINEPROCEDURALOFFSET_APPLYOFFSET_OFFSET))(BAOFJNDGGCL, IMBFCFKPKEM);
		}

		::System::Void PostPipelineStageCallback(::Cinemachine::CinemachineVirtualCameraBase* PJHFNAOEGAP, ::Cinemachine::CinemachineCore_Stage BOHHPFLHGNP, ::Cinemachine::CameraState& BAOFJNDGGCL, ::System::Single JIFKLPMPILA)
		{
			return ((::System::Void(*)(::PVOID, ::Cinemachine::CinemachineVirtualCameraBase*, ::Cinemachine::CinemachineCore_Stage, ::Cinemachine::CameraState&, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_CINEMACHINEPROCEDURALOFFSET_POSTPIPELINESTAGECALLBACK_OFFSET))(this, PJHFNAOEGAP, BOHHPFLHGNP, BAOFJNDGGCL, JIFKLPMPILA);
		}
	};
}
