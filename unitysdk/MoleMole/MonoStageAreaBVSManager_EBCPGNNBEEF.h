#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace UnityEngine { class Transform; }

#define MOLEMOLE_MONOSTAGEAREABVSMANAGER_EBCPGNNBEEF_EPGDPKGFLCF_OFFSET UNITYSDK_OFFSET(0x118909F0)
#define MOLEMOLE_MONOSTAGEAREABVSMANAGER_EBCPGNNBEEF__CTOR_OFFSET UNITYSDK_OFFSET(0x11890900)

namespace MoleMole
{
	inline static constexpr unsigned int MonoStageAreaBVSManager_EBCPGNNBEEF_TypeDefinitionIndex = 74063;

	class MonoStageAreaBVSManager_EBCPGNNBEEF : public ::System::Object
	{
	public:
		::UnityEngine::Vector3 FAMHCMKDHNF; // 0x10
		::UnityEngine::Vector3 ECDBGLGGMBF; // 0x1C
		::UnityEngine::Quaternion FENACCJPMFF; // 0x28

		::System::Void _ctor(::UnityEngine::Transform* PNMMNDFPELC)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSTAGEAREABVSMANAGER_EBCPGNNBEEF__CTOR_OFFSET))(this, PNMMNDFPELC);
		}

		::System::Boolean EPGDPKGFLCF(::UnityEngine::Vector3 LHCBBLIBCLL)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSTAGEAREABVSMANAGER_EBCPGNNBEEF_EPGDPKGFLCF_OFFSET))(this, LHCBBLIBCLL);
		}
	};
}
