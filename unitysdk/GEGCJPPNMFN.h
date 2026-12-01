#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cinemachine/LensSettings.h"
#include "unitysdk/MoleMole/ConfigCameraPosType.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define GEGCJPPNMFN__CTOR_OFFSET UNITYSDK_OFFSET(0x872A60)

inline static constexpr unsigned int GEGCJPPNMFN_TypeDefinitionIndex = 77456;

struct alignas(4) GEGCJPPNMFN
{
	::MoleMole::ConfigCameraPosType BDJAFPBGFJD; // 0x10
	::UnityEngine::Vector3 CANDBEOIOBA; // 0x14
	::UnityEngine::Quaternion FGDJKAMJKAA; // 0x20
	::System::Int32 BPOPNAJDHKP; // 0x30
	::Cinemachine::LensSettings HOPIHHMCMHJ; // 0x34

	::System::Void _ctor(::MoleMole::ConfigCameraPosType OEPPMNBPOII)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::ConfigCameraPosType))((::PBYTE)hIl2Cpp + GEGCJPPNMFN__CTOR_OFFSET))(this, OEPPMNBPOII);
	}
};
