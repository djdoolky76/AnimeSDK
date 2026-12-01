#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole { class CameraChangeType_Instance; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_CAMERACHANGETYPE_INSTANCE_PDFBPINKKIM_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x1363B510)
#define MOLEMOLE_CAMERACHANGETYPE_INSTANCE_PDFBPINKKIM_READMEMBER_OFFSET UNITYSDK_OFFSET(0x1363B520)
#define MOLEMOLE_CAMERACHANGETYPE_INSTANCE_PDFBPINKKIM_WRITE_OFFSET UNITYSDK_OFFSET(0x1363B530)
#define MOLEMOLE_CAMERACHANGETYPE_INSTANCE_PDFBPINKKIM__CTOR_OFFSET UNITYSDK_OFFSET(0x1363B540)

namespace MoleMole
{
	inline static constexpr unsigned int CameraChangeType_Instance_PDFBPINKKIM_TypeDefinitionIndex = 72031;

	class CameraChangeType_Instance_PDFBPINKKIM
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERACHANGETYPE_INSTANCE_PDFBPINKKIM__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERACHANGETYPE_INSTANCE_PDFBPINKKIM_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::CameraChangeType_Instance*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::CameraChangeType_Instance*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERACHANGETYPE_INSTANCE_PDFBPINKKIM_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::CameraChangeType_Instance*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::CameraChangeType_Instance*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERACHANGETYPE_INSTANCE_PDFBPINKKIM_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
