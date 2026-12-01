#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::GalGame { class GalScript; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_GALGAME_GALSCRIPT_KOADFKDMCEC_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x147DB750)
#define MOLEMOLE_GALGAME_GALSCRIPT_KOADFKDMCEC_READMEMBER_OFFSET UNITYSDK_OFFSET(0x147DB760)
#define MOLEMOLE_GALGAME_GALSCRIPT_KOADFKDMCEC_WRITE_OFFSET UNITYSDK_OFFSET(0x147DB8F0)
#define MOLEMOLE_GALGAME_GALSCRIPT_KOADFKDMCEC__CTOR_OFFSET UNITYSDK_OFFSET(0x147DBA10)

namespace MoleMole::GalGame
{
	inline static constexpr unsigned int GalScript_KOADFKDMCEC_TypeDefinitionIndex = 73279;

	class GalScript_KOADFKDMCEC
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_GALSCRIPT_KOADFKDMCEC__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_GALSCRIPT_KOADFKDMCEC_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::GalGame::GalScript*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::GalGame::GalScript*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_GALSCRIPT_KOADFKDMCEC_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::GalGame::GalScript*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::GalGame::GalScript*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_GALSCRIPT_KOADFKDMCEC_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
