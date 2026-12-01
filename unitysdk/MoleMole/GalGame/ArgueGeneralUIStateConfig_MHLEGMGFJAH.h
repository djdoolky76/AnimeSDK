#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::GalGame { class ArgueGeneralUIStateConfig; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_GALGAME_ARGUEGENERALUISTATECONFIG_MHLEGMGFJAH_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x13178AB0)
#define MOLEMOLE_GALGAME_ARGUEGENERALUISTATECONFIG_MHLEGMGFJAH_READMEMBER_OFFSET UNITYSDK_OFFSET(0x13178AC0)
#define MOLEMOLE_GALGAME_ARGUEGENERALUISTATECONFIG_MHLEGMGFJAH_WRITE_OFFSET UNITYSDK_OFFSET(0x13178C50)
#define MOLEMOLE_GALGAME_ARGUEGENERALUISTATECONFIG_MHLEGMGFJAH__CTOR_OFFSET UNITYSDK_OFFSET(0x13178D70)

namespace MoleMole::GalGame
{
	inline static constexpr unsigned int ArgueGeneralUIStateConfig_MHLEGMGFJAH_TypeDefinitionIndex = 56121;

	class ArgueGeneralUIStateConfig_MHLEGMGFJAH
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_ARGUEGENERALUISTATECONFIG_MHLEGMGFJAH__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_ARGUEGENERALUISTATECONFIG_MHLEGMGFJAH_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::GalGame::ArgueGeneralUIStateConfig*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::GalGame::ArgueGeneralUIStateConfig*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_ARGUEGENERALUISTATECONFIG_MHLEGMGFJAH_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::GalGame::ArgueGeneralUIStateConfig*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::GalGame::ArgueGeneralUIStateConfig*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_ARGUEGENERALUISTATECONFIG_MHLEGMGFJAH_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
