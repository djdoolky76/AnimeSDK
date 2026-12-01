#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::Cameras { class ConfigCameraOverrideTrack; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_CAMERAS_CONFIGCAMERAOVERRIDETRACK_PEMPAINDNCD_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x13E01860)
#define MOLEMOLE_CAMERAS_CONFIGCAMERAOVERRIDETRACK_PEMPAINDNCD_READMEMBER_OFFSET UNITYSDK_OFFSET(0x13E01870)
#define MOLEMOLE_CAMERAS_CONFIGCAMERAOVERRIDETRACK_PEMPAINDNCD_WRITE_OFFSET UNITYSDK_OFFSET(0x13E01940)
#define MOLEMOLE_CAMERAS_CONFIGCAMERAOVERRIDETRACK_PEMPAINDNCD__CTOR_OFFSET UNITYSDK_OFFSET(0x13E019F0)

namespace MoleMole::Cameras
{
	inline static constexpr unsigned int ConfigCameraOverrideTrack_PEMPAINDNCD_TypeDefinitionIndex = 56003;

	class ConfigCameraOverrideTrack_PEMPAINDNCD
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_CONFIGCAMERAOVERRIDETRACK_PEMPAINDNCD__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_CONFIGCAMERAOVERRIDETRACK_PEMPAINDNCD_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::Cameras::ConfigCameraOverrideTrack*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Cameras::ConfigCameraOverrideTrack*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_CONFIGCAMERAOVERRIDETRACK_PEMPAINDNCD_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::Cameras::ConfigCameraOverrideTrack*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Cameras::ConfigCameraOverrideTrack*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_CONFIGCAMERAOVERRIDETRACK_PEMPAINDNCD_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
