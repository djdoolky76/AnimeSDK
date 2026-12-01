#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::Battle { class BulletHoleConfigObject; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_BATTLE_BULLETHOLECONFIGOBJECT_DEMKKPCEBHN_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x127960F0)
#define MOLEMOLE_BATTLE_BULLETHOLECONFIGOBJECT_DEMKKPCEBHN_READMEMBER_OFFSET UNITYSDK_OFFSET(0x12796100)
#define MOLEMOLE_BATTLE_BULLETHOLECONFIGOBJECT_DEMKKPCEBHN_WRITE_OFFSET UNITYSDK_OFFSET(0x12796560)
#define MOLEMOLE_BATTLE_BULLETHOLECONFIGOBJECT_DEMKKPCEBHN__CTOR_OFFSET UNITYSDK_OFFSET(0x12796800)

namespace MoleMole::Battle
{
	inline static constexpr unsigned int BulletHoleConfigObject_DEMKKPCEBHN_TypeDefinitionIndex = 73299;

	class BulletHoleConfigObject_DEMKKPCEBHN
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_BULLETHOLECONFIGOBJECT_DEMKKPCEBHN__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_BULLETHOLECONFIGOBJECT_DEMKKPCEBHN_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::Battle::BulletHoleConfigObject*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Battle::BulletHoleConfigObject*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_BULLETHOLECONFIGOBJECT_DEMKKPCEBHN_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::Battle::BulletHoleConfigObject*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::BulletHoleConfigObject*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_BULLETHOLECONFIGOBJECT_DEMKKPCEBHN_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
