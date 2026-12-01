#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::Config { class ConfigHollowChessboardCamera; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_CONFIG_CONFIGHOLLOWCHESSBOARDCAMERA_EICJEEAIPCD_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x1BEA13E0)
#define MOLEMOLE_CONFIG_CONFIGHOLLOWCHESSBOARDCAMERA_EICJEEAIPCD_READMEMBER_OFFSET UNITYSDK_OFFSET(0x1BEA13F0)
#define MOLEMOLE_CONFIG_CONFIGHOLLOWCHESSBOARDCAMERA_EICJEEAIPCD_WRITE_OFFSET UNITYSDK_OFFSET(0x1BEA1E20)
#define MOLEMOLE_CONFIG_CONFIGHOLLOWCHESSBOARDCAMERA_EICJEEAIPCD__CTOR_OFFSET UNITYSDK_OFFSET(0x1BEA23F0)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigHollowChessboardCamera_EICJEEAIPCD_TypeDefinitionIndex = 92196;

	class ConfigHollowChessboardCamera_EICJEEAIPCD
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGHOLLOWCHESSBOARDCAMERA_EICJEEAIPCD__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGHOLLOWCHESSBOARDCAMERA_EICJEEAIPCD_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::Config::ConfigHollowChessboardCamera*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Config::ConfigHollowChessboardCamera*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGHOLLOWCHESSBOARDCAMERA_EICJEEAIPCD_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::Config::ConfigHollowChessboardCamera*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigHollowChessboardCamera*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGHOLLOWCHESSBOARDCAMERA_EICJEEAIPCD_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
