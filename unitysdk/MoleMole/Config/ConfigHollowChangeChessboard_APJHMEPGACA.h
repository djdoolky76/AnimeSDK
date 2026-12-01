#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::Config { class ConfigHollowChangeChessboard; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_CONFIG_CONFIGHOLLOWCHANGECHESSBOARD_APJHMEPGACA_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x1BC9EC90)
#define MOLEMOLE_CONFIG_CONFIGHOLLOWCHANGECHESSBOARD_APJHMEPGACA_READMEMBER_OFFSET UNITYSDK_OFFSET(0x1BC9ECA0)
#define MOLEMOLE_CONFIG_CONFIGHOLLOWCHANGECHESSBOARD_APJHMEPGACA_WRITE_OFFSET UNITYSDK_OFFSET(0x1BC9EE30)
#define MOLEMOLE_CONFIG_CONFIGHOLLOWCHANGECHESSBOARD_APJHMEPGACA__CTOR_OFFSET UNITYSDK_OFFSET(0x1BC9EF50)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigHollowChangeChessboard_APJHMEPGACA_TypeDefinitionIndex = 81697;

	class ConfigHollowChangeChessboard_APJHMEPGACA
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGHOLLOWCHANGECHESSBOARD_APJHMEPGACA__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGHOLLOWCHANGECHESSBOARD_APJHMEPGACA_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::Config::ConfigHollowChangeChessboard*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Config::ConfigHollowChangeChessboard*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGHOLLOWCHANGECHESSBOARD_APJHMEPGACA_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::Config::ConfigHollowChangeChessboard*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigHollowChangeChessboard*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGHOLLOWCHANGECHESSBOARD_APJHMEPGACA_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
