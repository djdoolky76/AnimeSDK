#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::Cameras { class CameraTrackSetting; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_CAMERAS_CAMERATRACKSETTING_BMMOMOKKHCF_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x108658C0)
#define MOLEMOLE_CAMERAS_CAMERATRACKSETTING_BMMOMOKKHCF_READMEMBER_OFFSET UNITYSDK_OFFSET(0x108658D0)
#define MOLEMOLE_CAMERAS_CAMERATRACKSETTING_BMMOMOKKHCF_WRITE_OFFSET UNITYSDK_OFFSET(0x10865BE0)
#define MOLEMOLE_CAMERAS_CAMERATRACKSETTING_BMMOMOKKHCF__CTOR_OFFSET UNITYSDK_OFFSET(0x10865DC0)

namespace MoleMole::Cameras
{
	inline static constexpr unsigned int CameraTrackSetting_BMMOMOKKHCF_TypeDefinitionIndex = 87184;

	class CameraTrackSetting_BMMOMOKKHCF
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_CAMERATRACKSETTING_BMMOMOKKHCF__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_CAMERATRACKSETTING_BMMOMOKKHCF_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::Cameras::CameraTrackSetting*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Cameras::CameraTrackSetting*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_CAMERATRACKSETTING_BMMOMOKKHCF_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::Cameras::CameraTrackSetting*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Cameras::CameraTrackSetting*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_CAMERATRACKSETTING_BMMOMOKKHCF_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
