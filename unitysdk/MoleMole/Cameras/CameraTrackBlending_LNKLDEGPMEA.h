#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::Cameras { class CameraTrackBlending; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_CAMERAS_CAMERATRACKBLENDING_LNKLDEGPMEA_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x1363C1F0)
#define MOLEMOLE_CAMERAS_CAMERATRACKBLENDING_LNKLDEGPMEA_READMEMBER_OFFSET UNITYSDK_OFFSET(0x1363C200)
#define MOLEMOLE_CAMERAS_CAMERATRACKBLENDING_LNKLDEGPMEA_WRITE_OFFSET UNITYSDK_OFFSET(0x1363C390)
#define MOLEMOLE_CAMERAS_CAMERATRACKBLENDING_LNKLDEGPMEA__CTOR_OFFSET UNITYSDK_OFFSET(0x1363C4B0)

namespace MoleMole::Cameras
{
	inline static constexpr unsigned int CameraTrackBlending_LNKLDEGPMEA_TypeDefinitionIndex = 40026;

	class CameraTrackBlending_LNKLDEGPMEA
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_CAMERATRACKBLENDING_LNKLDEGPMEA__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_CAMERATRACKBLENDING_LNKLDEGPMEA_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::Cameras::CameraTrackBlending*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Cameras::CameraTrackBlending*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_CAMERATRACKBLENDING_LNKLDEGPMEA_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::Cameras::CameraTrackBlending*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Cameras::CameraTrackBlending*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_CAMERATRACKBLENDING_LNKLDEGPMEA_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
