#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HINDPGCGDEA.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace Cinemachine { class CinemachineVirtualCamera; }

#define HFGIBIMHGLD__CTOR_OFFSET UNITYSDK_OFFSET(0x15C9BDD0)

inline static constexpr unsigned int HFGIBIMHGLD_TypeDefinitionIndex = 78064;

class HFGIBIMHGLD : public ::HINDPGCGDEA
{
public:
	::Cinemachine::CinemachineVirtualCamera* BAJMLCMPFCD; // 0x10
	::UnityEngine::Vector3 GADFFJJDENA; // 0x18
	::UnityEngine::Vector3 DPMGKOELAAK; // 0x24

	::System::Void _ctor(::Cinemachine::CinemachineVirtualCamera* BAJMLCMPFCD)
	{
		return ((::System::Void(*)(::PVOID, ::Cinemachine::CinemachineVirtualCamera*))((::PBYTE)hIl2Cpp + HFGIBIMHGLD__CTOR_OFFSET))(this, BAJMLCMPFCD);
	}
};
