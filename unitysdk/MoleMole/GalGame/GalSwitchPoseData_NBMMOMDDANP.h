#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::GalGame { class GalSwitchPoseData; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_GALGAME_GALSWITCHPOSEDATA_NBMMOMDDANP_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x150FF350)
#define MOLEMOLE_GALGAME_GALSWITCHPOSEDATA_NBMMOMDDANP_READMEMBER_OFFSET UNITYSDK_OFFSET(0x150FF360)
#define MOLEMOLE_GALGAME_GALSWITCHPOSEDATA_NBMMOMDDANP_WRITE_OFFSET UNITYSDK_OFFSET(0x150FF710)
#define MOLEMOLE_GALGAME_GALSWITCHPOSEDATA_NBMMOMDDANP__CTOR_OFFSET UNITYSDK_OFFSET(0x150FF940)

namespace MoleMole::GalGame
{
	inline static constexpr unsigned int GalSwitchPoseData_NBMMOMDDANP_TypeDefinitionIndex = 83385;

	class GalSwitchPoseData_NBMMOMDDANP
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_GALSWITCHPOSEDATA_NBMMOMDDANP__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_GALSWITCHPOSEDATA_NBMMOMDDANP_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::GalGame::GalSwitchPoseData*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::GalGame::GalSwitchPoseData*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_GALSWITCHPOSEDATA_NBMMOMDDANP_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::GalGame::GalSwitchPoseData*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::GalGame::GalSwitchPoseData*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_GALSWITCHPOSEDATA_NBMMOMDDANP_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
