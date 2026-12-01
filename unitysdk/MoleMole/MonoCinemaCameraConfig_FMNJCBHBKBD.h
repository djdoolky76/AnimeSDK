#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole { class MonoCinemaCameraConfig; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_MONOCINEMACAMERACONFIG_FMNJCBHBKBD_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x1AD4B990)
#define MOLEMOLE_MONOCINEMACAMERACONFIG_FMNJCBHBKBD_READMEMBER_OFFSET UNITYSDK_OFFSET(0x1AD4B9A0)
#define MOLEMOLE_MONOCINEMACAMERACONFIG_FMNJCBHBKBD_WRITE_OFFSET UNITYSDK_OFFSET(0x1AD4BB30)
#define MOLEMOLE_MONOCINEMACAMERACONFIG_FMNJCBHBKBD__CTOR_OFFSET UNITYSDK_OFFSET(0x1AD4BC50)

namespace MoleMole
{
	inline static constexpr unsigned int MonoCinemaCameraConfig_FMNJCBHBKBD_TypeDefinitionIndex = 43643;

	class MonoCinemaCameraConfig_FMNJCBHBKBD
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOCINEMACAMERACONFIG_FMNJCBHBKBD__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOCINEMACAMERACONFIG_FMNJCBHBKBD_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::MonoCinemaCameraConfig*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::MonoCinemaCameraConfig*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOCINEMACAMERACONFIG_FMNJCBHBKBD_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::MonoCinemaCameraConfig*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::MonoCinemaCameraConfig*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOCINEMACAMERACONFIG_FMNJCBHBKBD_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
