#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::Config { class ConfigHollowChessboardLight; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_CONFIG_CONFIGHOLLOWCHESSBOARDLIGHT_LOEJHFPCDJK_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x1D4D8DA0)
#define MOLEMOLE_CONFIG_CONFIGHOLLOWCHESSBOARDLIGHT_LOEJHFPCDJK_READMEMBER_OFFSET UNITYSDK_OFFSET(0x1D4D8DB0)
#define MOLEMOLE_CONFIG_CONFIGHOLLOWCHESSBOARDLIGHT_LOEJHFPCDJK_WRITE_OFFSET UNITYSDK_OFFSET(0x1D4D9210)
#define MOLEMOLE_CONFIG_CONFIGHOLLOWCHESSBOARDLIGHT_LOEJHFPCDJK__CTOR_OFFSET UNITYSDK_OFFSET(0x1D4D94A0)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigHollowChessboardLight_LOEJHFPCDJK_TypeDefinitionIndex = 48636;

	class ConfigHollowChessboardLight_LOEJHFPCDJK
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGHOLLOWCHESSBOARDLIGHT_LOEJHFPCDJK__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGHOLLOWCHESSBOARDLIGHT_LOEJHFPCDJK_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::Config::ConfigHollowChessboardLight*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Config::ConfigHollowChessboardLight*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGHOLLOWCHESSBOARDLIGHT_LOEJHFPCDJK_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::Config::ConfigHollowChessboardLight*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigHollowChessboardLight*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGHOLLOWCHESSBOARDLIGHT_LOEJHFPCDJK_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
