#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace MoleMole::Cameras { class OverShoulderCameraConfig; }

#define JNBICEMGEBI_KAENHEDHAKJ_EFABODNGPGM_OFFSET UNITYSDK_OFFSET(0x19EE9AE0)
#define JNBICEMGEBI_KAENHEDHAKJ_PEMBPMABOKD_OFFSET UNITYSDK_OFFSET(0x19EE99A0)
#define JNBICEMGEBI_KAENHEDHAKJ__CTOR_OFFSET UNITYSDK_OFFSET(0x19EE9990)

inline static constexpr unsigned int JNBICEMGEBI_KAENHEDHAKJ_TypeDefinitionIndex = 85768;

class JNBICEMGEBI_KAENHEDHAKJ : public ::System::Object
{
public:
	::MoleMole::EntityHandle BKPCDAMPGJF; // 0x10
	::MoleMole::Cameras::OverShoulderCameraConfig* DMLFDILJLNP; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JNBICEMGEBI_KAENHEDHAKJ__CTOR_OFFSET))(this);
	}

	::System::Single PEMBPMABOKD()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + JNBICEMGEBI_KAENHEDHAKJ_PEMBPMABOKD_OFFSET))(this);
	}

	::UnityEngine::Vector3 EFABODNGPGM()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + JNBICEMGEBI_KAENHEDHAKJ_EFABODNGPGM_OFFSET))(this);
	}
};
