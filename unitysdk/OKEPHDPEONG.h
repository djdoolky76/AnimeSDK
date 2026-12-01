#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/NAPRenderPipeline0/CameraRenderType.h"

namespace System { class EventArgs; }
namespace UnityEngine { class Camera; }
namespace UnityEngine::Rendering::Universal { class UniversalAdditionalCameraData; }

#define OKEPHDPEONG_ALNPHNFEABH_OFFSET UNITYSDK_OFFSET(0x15E0DFA0)
#define OKEPHDPEONG_JAOHJCHNKDE_OFFSET UNITYSDK_OFFSET(0x15E0D6F0)
#define OKEPHDPEONG_KPBACHJLAJJ_OFFSET UNITYSDK_OFFSET(0x15E0D500)
#define OKEPHDPEONG_LAFACMIJJGG_OFFSET UNITYSDK_OFFSET(0x15E0DA30)
#define OKEPHDPEONG_MBBEMCLONGF_OFFSET UNITYSDK_OFFSET(0x15E0DF90)
#define OKEPHDPEONG_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x15E0D120)
#define OKEPHDPEONG_ONENABLE_OFFSET UNITYSDK_OFFSET(0x15E0CF60)
#define OKEPHDPEONG_ONRECYCLE_OFFSET UNITYSDK_OFFSET(0x15E0D420)
#define OKEPHDPEONG_PKBFKEOLKMJ_OFFSET UNITYSDK_OFFSET(0x15E0DFB0)
#define OKEPHDPEONG__CTOR_OFFSET UNITYSDK_OFFSET(0x15E0D480)

inline static constexpr unsigned int OKEPHDPEONG_TypeDefinitionIndex = 45007;

class OKEPHDPEONG
{
public:
	::UnityEngine::Rendering::Universal::UniversalAdditionalCameraData* NJDAFAADECN; // 0x38
	::UnityEngine::Camera* IOKMDMNLEGB; // 0x40
	::System::Int32 AGOGCDBABNC; // 0x48
	::System::Boolean PEMPEDGNIFD; // 0x4C
	::System::Byte _padding0[0x3];
	::UnityEngine::NAPRenderPipeline0::CameraRenderType JHHHPIHBJDM; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OKEPHDPEONG__CTOR_OFFSET))(this);
	}

	::System::Void OnEnable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OKEPHDPEONG_ONENABLE_OFFSET))(this);
	}

	::System::Void OnDisable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OKEPHDPEONG_ONDISABLE_OFFSET))(this);
	}

	::System::Void OnRecycle()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OKEPHDPEONG_ONRECYCLE_OFFSET))(this);
	}

	::System::Void KPBACHJLAJJ(::System::EventArgs* CCPFNEJPEPE)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + OKEPHDPEONG_KPBACHJLAJJ_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Void JAOHJCHNKDE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OKEPHDPEONG_JAOHJCHNKDE_OFFSET))(this);
	}

	::System::Void MBBEMCLONGF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OKEPHDPEONG_MBBEMCLONGF_OFFSET))(this);
	}

	::System::Void ALNPHNFEABH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OKEPHDPEONG_ALNPHNFEABH_OFFSET))(this);
	}

	::System::Void LAFACMIJJGG(::UnityEngine::Camera* LPCGOFLANME)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Camera*))((::PBYTE)hIl2Cpp + OKEPHDPEONG_LAFACMIJJGG_OFFSET))(this, LPCGOFLANME);
	}

	::System::Void PKBFKEOLKMJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OKEPHDPEONG_PKBFKEOLKMJ_OFFSET))(this);
	}
};
