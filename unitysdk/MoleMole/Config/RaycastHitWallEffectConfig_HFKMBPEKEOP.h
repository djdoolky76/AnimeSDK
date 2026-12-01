#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::Config { class RaycastHitWallEffectConfig; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_CONFIG_RAYCASTHITWALLEFFECTCONFIG_HFKMBPEKEOP_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x1D8A6620)
#define MOLEMOLE_CONFIG_RAYCASTHITWALLEFFECTCONFIG_HFKMBPEKEOP_READMEMBER_OFFSET UNITYSDK_OFFSET(0x1D8A6630)
#define MOLEMOLE_CONFIG_RAYCASTHITWALLEFFECTCONFIG_HFKMBPEKEOP_WRITE_OFFSET UNITYSDK_OFFSET(0x1D8A6EA0)
#define MOLEMOLE_CONFIG_RAYCASTHITWALLEFFECTCONFIG_HFKMBPEKEOP__CTOR_OFFSET UNITYSDK_OFFSET(0x1D8A73B0)

namespace MoleMole::Config
{
	inline static constexpr unsigned int RaycastHitWallEffectConfig_HFKMBPEKEOP_TypeDefinitionIndex = 86876;

	class RaycastHitWallEffectConfig_HFKMBPEKEOP
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_RAYCASTHITWALLEFFECTCONFIG_HFKMBPEKEOP__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_RAYCASTHITWALLEFFECTCONFIG_HFKMBPEKEOP_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::Config::RaycastHitWallEffectConfig*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Config::RaycastHitWallEffectConfig*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_RAYCASTHITWALLEFFECTCONFIG_HFKMBPEKEOP_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::Config::RaycastHitWallEffectConfig*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::RaycastHitWallEffectConfig*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_RAYCASTHITWALLEFFECTCONFIG_HFKMBPEKEOP_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
