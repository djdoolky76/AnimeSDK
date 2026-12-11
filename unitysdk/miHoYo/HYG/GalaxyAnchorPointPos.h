#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/GalaxyPosBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define MIHOYO_HYG_GALAXYANCHORPOINTPOS_GETPOSITION_OFFSET UNITYSDK_OFFSET(0x9EA23F0)
#define MIHOYO_HYG_GALAXYANCHORPOINTPOS_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x9EA25F0)
#define MIHOYO_HYG_GALAXYANCHORPOINTPOS_ISVALID_OFFSET UNITYSDK_OFFSET(0x9EA2550)
#define MIHOYO_HYG_GALAXYANCHORPOINTPOS__CTOR_OFFSET UNITYSDK_OFFSET(0x9EA23D0)
#define MIHOYO_HYG_GALAXYANCHORPOINTPOS___IFIXBASEPROXY_GETPOSITION_OFFSET UNITYSDK_OFFSET(0x9EA2530)
#define MIHOYO_HYG_GALAXYANCHORPOINTPOS___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x9EA2540)
#define MIHOYO_HYG_GALAXYANCHORPOINTPOS___IFIXBASEPROXY_ISVALID_OFFSET UNITYSDK_OFFSET(0x9EA23E0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int GalaxyAnchorPointPos_TypeDefinitionIndex = 23254;

	class GalaxyAnchorPointPos : public ::miHoYo::HYG::GalaxyPosBase
	{
	public:
		::System::UInt32 childPointId; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALAXYANCHORPOINTPOS__CTOR_OFFSET))(this);
		}

		::System::Boolean __iFixBaseProxy_IsValid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALAXYANCHORPOINTPOS___IFIXBASEPROXY_ISVALID_OFFSET))(this);
		}

		::System::Boolean GetPosition(::UnityEngine::Vector3& E9B0D312D0999C8E, ::UnityEngine::Quaternion& B2FCE2F5AE4B192B)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3&, ::UnityEngine::Quaternion&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALAXYANCHORPOINTPOS_GETPOSITION_OFFSET))(this, E9B0D312D0999C8E, B2FCE2F5AE4B192B);
		}

		::System::Boolean __iFixBaseProxy_GetPosition(::UnityEngine::Vector3& BB578268137759BE, ::UnityEngine::Quaternion& E69A57FE9294A46A)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3&, ::UnityEngine::Quaternion&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALAXYANCHORPOINTPOS___IFIXBASEPROXY_GETPOSITION_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALAXYANCHORPOINTPOS___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Boolean IsValid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALAXYANCHORPOINTPOS_ISVALID_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALAXYANCHORPOINTPOS_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
