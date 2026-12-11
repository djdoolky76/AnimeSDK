#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/GalaxyType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace miHoYo::HYG { class GalaxyPosBase; }

#define MIHOYO_HYG_GALAXYPOSITIONINFO_GETGALAXYPOSINFOBYGALAXYTYPE_OFFSET UNITYSDK_OFFSET(0x888E690)
#define MIHOYO_HYG_GALAXYPOSITIONINFO_GETPOSITION_OFFSET UNITYSDK_OFFSET(0x888E900)
#define MIHOYO_HYG_GALAXYPOSITIONINFO_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x888E790)
#define MIHOYO_HYG_GALAXYPOSITIONINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x888EB20)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int GalaxyPositionInfo_TypeDefinitionIndex = 19496;

	class GalaxyPositionInfo : public ::System::Object
	{
	public:
		::miHoYo::HYG::GalaxyPosBase* _curGalaxyPos; // 0x10
		::miHoYo::HYG::GalaxyPosBase* hexiaGalaxyPos; // 0x18
		::miHoYo::HYG::GalaxyPosBase* pashahGalaxyPos; // 0x20
		::miHoYo::HYG::GalaxyPosBase* norvanyaGalaxyPos; // 0x28
		::miHoYo::HYG::GalaxyPosBase* defGalaxyPos; // 0x30
		::miHoYo::HYG::GalaxyPosBase* taffehGalaxyPos; // 0x38
		::System::Boolean isEnableMultiGalaxy; // 0x40

		::System::Void _ctor(::System::Boolean B9414812389F7B12)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALAXYPOSITIONINFO__CTOR_OFFSET))(this, B9414812389F7B12);
		}

		::miHoYo::HYG::GalaxyPosBase* GetGalaxyPosInfoByGalaxyType(::Proto::GalaxyType AD7706B9668D4B11)
		{
			return ((::miHoYo::HYG::GalaxyPosBase*(*)(::PVOID, ::Proto::GalaxyType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALAXYPOSITIONINFO_GETGALAXYPOSINFOBYGALAXYTYPE_OFFSET))(this, AD7706B9668D4B11);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALAXYPOSITIONINFO_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Boolean GetPosition(::Proto::GalaxyType AD7706B9668D4B11, ::UnityEngine::Vector3& E9B0D312D0999C8E, ::UnityEngine::Quaternion& B2FCE2F5AE4B192B)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::GalaxyType, ::UnityEngine::Vector3&, ::UnityEngine::Quaternion&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALAXYPOSITIONINFO_GETPOSITION_OFFSET))(this, AD7706B9668D4B11, E9B0D312D0999C8E, B2FCE2F5AE4B192B);
		}
	};
}
