#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole { class QTECameraBaseInfo; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_QTECAMERABASEINFO_DMHOGFMGNBD_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x17273B70)
#define MOLEMOLE_QTECAMERABASEINFO_DMHOGFMGNBD_READMEMBER_OFFSET UNITYSDK_OFFSET(0x17273B80)
#define MOLEMOLE_QTECAMERABASEINFO_DMHOGFMGNBD_WRITE_OFFSET UNITYSDK_OFFSET(0x17274070)
#define MOLEMOLE_QTECAMERABASEINFO_DMHOGFMGNBD__CTOR_OFFSET UNITYSDK_OFFSET(0x17274350)

namespace MoleMole
{
	inline static constexpr unsigned int QTECameraBaseInfo_DMHOGFMGNBD_TypeDefinitionIndex = 96424;

	class QTECameraBaseInfo_DMHOGFMGNBD
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_QTECAMERABASEINFO_DMHOGFMGNBD__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_QTECAMERABASEINFO_DMHOGFMGNBD_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::QTECameraBaseInfo*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::QTECameraBaseInfo*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_QTECAMERABASEINFO_DMHOGFMGNBD_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::QTECameraBaseInfo*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::QTECameraBaseInfo*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_QTECAMERABASEINFO_DMHOGFMGNBD_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
