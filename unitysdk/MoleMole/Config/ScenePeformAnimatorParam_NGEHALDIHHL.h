#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::Config { class ScenePeformAnimatorParam; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_CONFIG_SCENEPEFORMANIMATORPARAM_NGEHALDIHHL_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x1D8A81E0)
#define MOLEMOLE_CONFIG_SCENEPEFORMANIMATORPARAM_NGEHALDIHHL_READMEMBER_OFFSET UNITYSDK_OFFSET(0x1D8A81F0)
#define MOLEMOLE_CONFIG_SCENEPEFORMANIMATORPARAM_NGEHALDIHHL_WRITE_OFFSET UNITYSDK_OFFSET(0x1D8A85A0)
#define MOLEMOLE_CONFIG_SCENEPEFORMANIMATORPARAM_NGEHALDIHHL__CTOR_OFFSET UNITYSDK_OFFSET(0x1D8A87D0)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ScenePeformAnimatorParam_NGEHALDIHHL_TypeDefinitionIndex = 86922;

	class ScenePeformAnimatorParam_NGEHALDIHHL
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_SCENEPEFORMANIMATORPARAM_NGEHALDIHHL__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_SCENEPEFORMANIMATORPARAM_NGEHALDIHHL_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::Config::ScenePeformAnimatorParam*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Config::ScenePeformAnimatorParam*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_SCENEPEFORMANIMATORPARAM_NGEHALDIHHL_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::Config::ScenePeformAnimatorParam*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ScenePeformAnimatorParam*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_SCENEPEFORMANIMATORPARAM_NGEHALDIHHL_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
