#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::Cameras { class CameraMiscSetting; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_CAMERAS_CAMERAMISCSETTING_DFPOJMNKKBA_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x1AAF0E40)
#define MOLEMOLE_CAMERAS_CAMERAMISCSETTING_DFPOJMNKKBA_READMEMBER_OFFSET UNITYSDK_OFFSET(0x1AAF0E50)
#define MOLEMOLE_CAMERAS_CAMERAMISCSETTING_DFPOJMNKKBA_WRITE_OFFSET UNITYSDK_OFFSET(0x1AAF1180)
#define MOLEMOLE_CAMERAS_CAMERAMISCSETTING_DFPOJMNKKBA__CTOR_OFFSET UNITYSDK_OFFSET(0x1AAF1380)

namespace MoleMole::Cameras
{
	inline static constexpr unsigned int CameraMiscSetting_DFPOJMNKKBA_TypeDefinitionIndex = 66368;

	class CameraMiscSetting_DFPOJMNKKBA
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_CAMERAMISCSETTING_DFPOJMNKKBA__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_CAMERAMISCSETTING_DFPOJMNKKBA_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::Cameras::CameraMiscSetting*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Cameras::CameraMiscSetting*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_CAMERAMISCSETTING_DFPOJMNKKBA_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::Cameras::CameraMiscSetting*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Cameras::CameraMiscSetting*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_CAMERAMISCSETTING_DFPOJMNKKBA_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
