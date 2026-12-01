#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::GalGame { class GalSwitchPoseRelatedParam; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_GALGAME_GALSWITCHPOSERELATEDPARAM_APDBDIFKFLA_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x1B931270)
#define MOLEMOLE_GALGAME_GALSWITCHPOSERELATEDPARAM_APDBDIFKFLA_READMEMBER_OFFSET UNITYSDK_OFFSET(0x1B931280)
#define MOLEMOLE_GALGAME_GALSWITCHPOSERELATEDPARAM_APDBDIFKFLA_WRITE_OFFSET UNITYSDK_OFFSET(0x1B931350)
#define MOLEMOLE_GALGAME_GALSWITCHPOSERELATEDPARAM_APDBDIFKFLA__CTOR_OFFSET UNITYSDK_OFFSET(0x1B931400)

namespace MoleMole::GalGame
{
	inline static constexpr unsigned int GalSwitchPoseRelatedParam_APDBDIFKFLA_TypeDefinitionIndex = 77933;

	class GalSwitchPoseRelatedParam_APDBDIFKFLA
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_GALSWITCHPOSERELATEDPARAM_APDBDIFKFLA__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_GALSWITCHPOSERELATEDPARAM_APDBDIFKFLA_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::GalGame::GalSwitchPoseRelatedParam*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::GalGame::GalSwitchPoseRelatedParam*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_GALSWITCHPOSERELATEDPARAM_APDBDIFKFLA_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::GalGame::GalSwitchPoseRelatedParam*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::GalGame::GalSwitchPoseRelatedParam*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_GALSWITCHPOSERELATEDPARAM_APDBDIFKFLA_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
