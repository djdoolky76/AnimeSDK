#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::Config { class ConfigHollowChessboardParticle; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_CONFIG_CONFIGHOLLOWCHESSBOARDPARTICLE_FHIFPMNEDID_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x1AB19250)
#define MOLEMOLE_CONFIG_CONFIGHOLLOWCHESSBOARDPARTICLE_FHIFPMNEDID_READMEMBER_OFFSET UNITYSDK_OFFSET(0x1AB19260)
#define MOLEMOLE_CONFIG_CONFIGHOLLOWCHESSBOARDPARTICLE_FHIFPMNEDID_WRITE_OFFSET UNITYSDK_OFFSET(0x1AB19610)
#define MOLEMOLE_CONFIG_CONFIGHOLLOWCHESSBOARDPARTICLE_FHIFPMNEDID__CTOR_OFFSET UNITYSDK_OFFSET(0x1AB19840)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigHollowChessboardParticle_FHIFPMNEDID_TypeDefinitionIndex = 93813;

	class ConfigHollowChessboardParticle_FHIFPMNEDID
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGHOLLOWCHESSBOARDPARTICLE_FHIFPMNEDID__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGHOLLOWCHESSBOARDPARTICLE_FHIFPMNEDID_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::Config::ConfigHollowChessboardParticle*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Config::ConfigHollowChessboardParticle*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGHOLLOWCHESSBOARDPARTICLE_FHIFPMNEDID_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::Config::ConfigHollowChessboardParticle*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigHollowChessboardParticle*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGHOLLOWCHESSBOARDPARTICLE_FHIFPMNEDID_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
