#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define MIHOYO_HYG_GALAXYPOSBASE_GETPOSITION_OFFSET UNITYSDK_OFFSET(0xCC7C320)
#define MIHOYO_HYG_GALAXYPOSBASE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCC7C400)
#define MIHOYO_HYG_GALAXYPOSBASE_ISVALID_OFFSET UNITYSDK_OFFSET(0xCC7C280)
#define MIHOYO_HYG_GALAXYPOSBASE__CTOR_OFFSET UNITYSDK_OFFSET(0xCC7C3F0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int GalaxyPosBase_TypeDefinitionIndex = 15848;

	class GalaxyPosBase : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALAXYPOSBASE__CTOR_OFFSET))(this);
		}

		::System::Boolean IsValid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALAXYPOSBASE_ISVALID_OFFSET))(this);
		}

		::System::Boolean GetPosition(::UnityEngine::Vector3& E9B0D312D0999C8E, ::UnityEngine::Quaternion& B2FCE2F5AE4B192B)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3&, ::UnityEngine::Quaternion&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALAXYPOSBASE_GETPOSITION_OFFSET))(this, E9B0D312D0999C8E, B2FCE2F5AE4B192B);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALAXYPOSBASE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
