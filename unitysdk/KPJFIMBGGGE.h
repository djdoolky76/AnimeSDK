#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Cinemachine/CameraState.h"
#include "unitysdk/PipelineCamera/WorldBasicCameraData.h"
#include "unitysdk/UnityEngine/Vector3.h"

class LANOLJIOAAD;
namespace System { class String; }

#define KPJFIMBGGGE_BJBBIDPAAAB_OFFSET UNITYSDK_OFFSET(0x15870E40)
#define KPJFIMBGGGE_CCECMCGGFOD_OFFSET UNITYSDK_OFFSET(0x15870900)
#define KPJFIMBGGGE_EFJBCDBOCLF_OFFSET UNITYSDK_OFFSET(0x15870800)
#define KPJFIMBGGGE_FACGHIOIHGN_OFFSET UNITYSDK_OFFSET(0x1586FE70)
#define KPJFIMBGGGE_GFCDBOJBLDK_OFFSET UNITYSDK_OFFSET(0x1586FF70)
#define KPJFIMBGGGE_KBKKAFFBFNL_OFFSET UNITYSDK_OFFSET(0x15870420)
#define KPJFIMBGGGE_KJEPEJBPIGI_OFFSET UNITYSDK_OFFSET(0x15870B70)

inline static constexpr unsigned int KPJFIMBGGGE_TypeDefinitionIndex = 89603;

class KPJFIMBGGGE : public ::System::Object
{
public:
	static ::System::String* FACGHIOIHGN(::UnityEngine::Vector3& DHEOKKDCKGL)
	{
		return ((::System::String*(*)(::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + KPJFIMBGGGE_FACGHIOIHGN_OFFSET))(DHEOKKDCKGL);
	}

	static ::Cinemachine::CameraState GFCDBOJBLDK(::Cinemachine::CameraState& FMCGPINOEPE, ::PipelineCamera::WorldBasicCameraData& PHHDCIKMJBO)
	{
		return ((::Cinemachine::CameraState(*)(::Cinemachine::CameraState&, ::PipelineCamera::WorldBasicCameraData&))((::PBYTE)hIl2Cpp + KPJFIMBGGGE_GFCDBOJBLDK_OFFSET))(FMCGPINOEPE, PHHDCIKMJBO);
	}

	static ::System::Void KBKKAFFBFNL(::LANOLJIOAAD* FMCGPINOEPE)
	{
		return ((::System::Void(*)(::LANOLJIOAAD*))((::PBYTE)hIl2Cpp + KPJFIMBGGGE_KBKKAFFBFNL_OFFSET))(FMCGPINOEPE);
	}

	static ::System::String* EFJBCDBOCLF(::UnityEngine::Vector3& FMCGPINOEPE)
	{
		return ((::System::String*(*)(::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + KPJFIMBGGGE_EFJBCDBOCLF_OFFSET))(FMCGPINOEPE);
	}

	static ::System::Boolean CCECMCGGFOD(::LANOLJIOAAD* FMCGPINOEPE)
	{
		return ((::System::Boolean(*)(::LANOLJIOAAD*))((::PBYTE)hIl2Cpp + KPJFIMBGGGE_CCECMCGGFOD_OFFSET))(FMCGPINOEPE);
	}

	static ::PipelineCamera::WorldBasicCameraData KJEPEJBPIGI(::Cinemachine::CameraState& FMCGPINOEPE)
	{
		return ((::PipelineCamera::WorldBasicCameraData(*)(::Cinemachine::CameraState&))((::PBYTE)hIl2Cpp + KPJFIMBGGGE_KJEPEJBPIGI_OFFSET))(FMCGPINOEPE);
	}

	static ::System::String* BJBBIDPAAAB(::UnityEngine::Vector3& FMCGPINOEPE)
	{
		return ((::System::String*(*)(::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + KPJFIMBGGGE_BJBBIDPAAAB_OFFSET))(FMCGPINOEPE);
	}
};
