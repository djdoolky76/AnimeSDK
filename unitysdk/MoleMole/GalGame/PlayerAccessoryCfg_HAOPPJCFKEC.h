#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::GalGame { class PlayerAccessoryCfg; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_GALGAME_PLAYERACCESSORYCFG_HAOPPJCFKEC_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x1C2EA7F0)
#define MOLEMOLE_GALGAME_PLAYERACCESSORYCFG_HAOPPJCFKEC_READMEMBER_OFFSET UNITYSDK_OFFSET(0x1C2EA800)
#define MOLEMOLE_GALGAME_PLAYERACCESSORYCFG_HAOPPJCFKEC_WRITE_OFFSET UNITYSDK_OFFSET(0x1C2EAA50)
#define MOLEMOLE_GALGAME_PLAYERACCESSORYCFG_HAOPPJCFKEC__CTOR_OFFSET UNITYSDK_OFFSET(0x1C2EABD0)

namespace MoleMole::GalGame
{
	inline static constexpr unsigned int PlayerAccessoryCfg_HAOPPJCFKEC_TypeDefinitionIndex = 75547;

	class PlayerAccessoryCfg_HAOPPJCFKEC
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_PLAYERACCESSORYCFG_HAOPPJCFKEC__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_PLAYERACCESSORYCFG_HAOPPJCFKEC_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::GalGame::PlayerAccessoryCfg*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::GalGame::PlayerAccessoryCfg*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_PLAYERACCESSORYCFG_HAOPPJCFKEC_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::GalGame::PlayerAccessoryCfg*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::GalGame::PlayerAccessoryCfg*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_PLAYERACCESSORYCFG_HAOPPJCFKEC_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
