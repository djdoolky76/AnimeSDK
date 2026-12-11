#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/GalaxyType.h"
#include "unitysdk/miHoYo/HYG/PositionInfo.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace miHoYo::HYG { class GalaxyPosBase; }

#define MIHOYO_HYG_GALAXYPOSITIONBASE_GETGALAXYPOSINFOBYGALAXYTYPE_OFFSET UNITYSDK_OFFSET(0xCA17AA0)
#define MIHOYO_HYG_GALAXYPOSITIONBASE_GETPOSITION_OFFSET UNITYSDK_OFFSET(0xCA17880)
#define MIHOYO_HYG_GALAXYPOSITIONBASE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCA17700)
#define MIHOYO_HYG_GALAXYPOSITIONBASE__CTOR_OFFSET UNITYSDK_OFFSET(0xCA17B90)
#define MIHOYO_HYG_GALAXYPOSITIONBASE___IFIXBASEPROXY_GETPOSITION_OFFSET UNITYSDK_OFFSET(0xCA17BA0)
#define MIHOYO_HYG_GALAXYPOSITIONBASE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCA176F0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int GalaxyPositionBase_TypeDefinitionIndex = 15244;

	class GalaxyPositionBase : public ::miHoYo::HYG::PositionInfo
	{
	public:
		::System::Boolean isEnableMultiGalaxy; // 0x18
		::System::Byte _padding0[0x7];
		::miHoYo::HYG::GalaxyPosBase* defGalaxyPos; // 0x20
		::miHoYo::HYG::GalaxyPosBase* hexiaGalaxyPos; // 0x28
		::miHoYo::HYG::GalaxyPosBase* taffehGalaxyPos; // 0x30
		::miHoYo::HYG::GalaxyPosBase* pashahGalaxyPos; // 0x38
		::miHoYo::HYG::GalaxyPosBase* norvanyaGalaxyPos; // 0x40
		::miHoYo::HYG::GalaxyPosBase* _curGalaxyPos; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALAXYPOSITIONBASE__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALAXYPOSITIONBASE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALAXYPOSITIONBASE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Boolean GetPosition(::System::UInt64 BF1A4EF8BC5748BB, ::UnityEngine::Vector3& E9B0D312D0999C8E, ::UnityEngine::Quaternion& B2FCE2F5AE4B192B)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt64, ::UnityEngine::Vector3&, ::UnityEngine::Quaternion&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALAXYPOSITIONBASE_GETPOSITION_OFFSET))(this, BF1A4EF8BC5748BB, E9B0D312D0999C8E, B2FCE2F5AE4B192B);
		}

		::miHoYo::HYG::GalaxyPosBase* GetGalaxyPosInfoByGalaxyType(::Proto::GalaxyType AD7706B9668D4B11)
		{
			return ((::miHoYo::HYG::GalaxyPosBase*(*)(::PVOID, ::Proto::GalaxyType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALAXYPOSITIONBASE_GETGALAXYPOSINFOBYGALAXYTYPE_OFFSET))(this, AD7706B9668D4B11);
		}

		::System::Boolean __iFixBaseProxy_GetPosition(::System::UInt64 BB578268137759BE, ::UnityEngine::Vector3& E69A57FE9294A46A, ::UnityEngine::Quaternion& F2529F2A3B190D25)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt64, ::UnityEngine::Vector3&, ::UnityEngine::Quaternion&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALAXYPOSITIONBASE___IFIXBASEPROXY_GETPOSITION_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A, F2529F2A3B190D25);
		}
	};
}
