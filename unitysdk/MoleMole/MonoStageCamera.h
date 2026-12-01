#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace Cinemachine { class CinemachineVirtualCamera; }
namespace System { class String; }

#define MOLEMOLE_MONOSTAGECAMERA_ACTIVECAM_OFFSET UNITYSDK_OFFSET(0x1AD59420)
#define MOLEMOLE_MONOSTAGECAMERA_AWAKE_OFFSET UNITYSDK_OFFSET(0x1AD58FF0)
#define MOLEMOLE_MONOSTAGECAMERA_DBPOMDALMLN_OFFSET UNITYSDK_OFFSET(0x1AD598C0)
#define MOLEMOLE_MONOSTAGECAMERA_DICCDOHBDAF_OFFSET UNITYSDK_OFFSET(0x1AD59480)
#define MOLEMOLE_MONOSTAGECAMERA_GET_TRANSFORMNAME_OFFSET UNITYSDK_OFFSET(0x1AD58FE0)
#define MOLEMOLE_MONOSTAGECAMERA_KBFOOEHCNNG_OFFSET UNITYSDK_OFFSET(0x1AD590A0)
#define MOLEMOLE_MONOSTAGECAMERA__CTOR_OFFSET UNITYSDK_OFFSET(0x1AD59830)

namespace MoleMole
{
	inline static constexpr unsigned int MonoStageCamera_TypeDefinitionIndex = 60637;

	class MonoStageCamera : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::String* GDDHNCNAJDD; // 0x18
		::System::String* followName; // 0x20
		::System::String* lookAtName; // 0x28
		::Cinemachine::CinemachineVirtualCamera* virtualCamera; // 0x30
		::System::Boolean HMHGDJJCJCA; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSTAGECAMERA__CTOR_OFFSET))(this);
		}

		::System::String* get_TransformName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSTAGECAMERA_GET_TRANSFORMNAME_OFFSET))(this);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSTAGECAMERA_AWAKE_OFFSET))(this);
		}

		::System::Void ActiveCam(::System::Boolean HFNJIODCBFM)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSTAGECAMERA_ACTIVECAM_OFFSET))(this, HFNJIODCBFM);
		}

		::System::Void DBPOMDALMLN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSTAGECAMERA_DBPOMDALMLN_OFFSET))(this);
		}

		::System::Void KBFOOEHCNNG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSTAGECAMERA_KBFOOEHCNNG_OFFSET))(this);
		}

		::System::Void DICCDOHBDAF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSTAGECAMERA_DICCDOHBDAF_OFFSET))(this);
		}
	};
}
