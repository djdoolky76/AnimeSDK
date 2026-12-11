#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/GalaxyPosBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define MIHOYO_HYG_GALAXYSTATICPOS_GETPOSITION_OFFSET UNITYSDK_OFFSET(0xAE602F0)
#define MIHOYO_HYG_GALAXYSTATICPOS_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAE60430)
#define MIHOYO_HYG_GALAXYSTATICPOS_ISVALID_OFFSET UNITYSDK_OFFSET(0xAE60240)
#define MIHOYO_HYG_GALAXYSTATICPOS__CTOR_OFFSET UNITYSDK_OFFSET(0xAE602E0)
#define MIHOYO_HYG_GALAXYSTATICPOS___IFIXBASEPROXY_GETPOSITION_OFFSET UNITYSDK_OFFSET(0xAE60420)
#define MIHOYO_HYG_GALAXYSTATICPOS___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAE60410)
#define MIHOYO_HYG_GALAXYSTATICPOS___IFIXBASEPROXY_ISVALID_OFFSET UNITYSDK_OFFSET(0xAE60530)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int GalaxyStaticPos_TypeDefinitionIndex = 5476;

	class GalaxyStaticPos : public ::miHoYo::HYG::GalaxyPosBase
	{
	public:
		::System::Single yAngle; // 0x10
		::System::Single zPos; // 0x14
		::System::Single yPos; // 0x18
		::System::Single xPos; // 0x1C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALAXYSTATICPOS__CTOR_OFFSET))(this);
		}

		::System::Boolean IsValid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALAXYSTATICPOS_ISVALID_OFFSET))(this);
		}

		::System::Boolean GetPosition(::UnityEngine::Vector3& E9B0D312D0999C8E, ::UnityEngine::Quaternion& B2FCE2F5AE4B192B)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3&, ::UnityEngine::Quaternion&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALAXYSTATICPOS_GETPOSITION_OFFSET))(this, E9B0D312D0999C8E, B2FCE2F5AE4B192B);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALAXYSTATICPOS___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Boolean __iFixBaseProxy_GetPosition(::UnityEngine::Vector3& BB578268137759BE, ::UnityEngine::Quaternion& E69A57FE9294A46A)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3&, ::UnityEngine::Quaternion&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALAXYSTATICPOS___IFIXBASEPROXY_GETPOSITION_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALAXYSTATICPOS_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Boolean __iFixBaseProxy_IsValid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALAXYSTATICPOS___IFIXBASEPROXY_ISVALID_OFFSET))(this);
		}
	};
}
