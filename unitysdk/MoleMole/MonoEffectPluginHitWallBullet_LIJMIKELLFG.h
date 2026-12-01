#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole { class MonoEffectPluginHitWallBullet; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_MONOEFFECTPLUGINHITWALLBULLET_LIJMIKELLFG_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x11881A00)
#define MOLEMOLE_MONOEFFECTPLUGINHITWALLBULLET_LIJMIKELLFG_READMEMBER_OFFSET UNITYSDK_OFFSET(0x11881A10)
#define MOLEMOLE_MONOEFFECTPLUGINHITWALLBULLET_LIJMIKELLFG_WRITE_OFFSET UNITYSDK_OFFSET(0x11881BA0)
#define MOLEMOLE_MONOEFFECTPLUGINHITWALLBULLET_LIJMIKELLFG__CTOR_OFFSET UNITYSDK_OFFSET(0x11881CC0)

namespace MoleMole
{
	inline static constexpr unsigned int MonoEffectPluginHitWallBullet_LIJMIKELLFG_TypeDefinitionIndex = 72656;

	class MonoEffectPluginHitWallBullet_LIJMIKELLFG
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOEFFECTPLUGINHITWALLBULLET_LIJMIKELLFG__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOEFFECTPLUGINHITWALLBULLET_LIJMIKELLFG_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::MonoEffectPluginHitWallBullet*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::MonoEffectPluginHitWallBullet*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOEFFECTPLUGINHITWALLBULLET_LIJMIKELLFG_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::MonoEffectPluginHitWallBullet*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::MonoEffectPluginHitWallBullet*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOEFFECTPLUGINHITWALLBULLET_LIJMIKELLFG_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
