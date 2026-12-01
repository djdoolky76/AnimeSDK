#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole { class LightOverrideShowSetting; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_LIGHTOVERRIDESHOWSETTING_JHNGEMJGJOO_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x11878970)
#define MOLEMOLE_LIGHTOVERRIDESHOWSETTING_JHNGEMJGJOO_READMEMBER_OFFSET UNITYSDK_OFFSET(0x11878980)
#define MOLEMOLE_LIGHTOVERRIDESHOWSETTING_JHNGEMJGJOO_WRITE_OFFSET UNITYSDK_OFFSET(0x11878B10)
#define MOLEMOLE_LIGHTOVERRIDESHOWSETTING_JHNGEMJGJOO__CTOR_OFFSET UNITYSDK_OFFSET(0x11878C30)

namespace MoleMole
{
	inline static constexpr unsigned int LightOverrideShowSetting_JHNGEMJGJOO_TypeDefinitionIndex = 73334;

	class LightOverrideShowSetting_JHNGEMJGJOO
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_LIGHTOVERRIDESHOWSETTING_JHNGEMJGJOO__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_LIGHTOVERRIDESHOWSETTING_JHNGEMJGJOO_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::LightOverrideShowSetting*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::LightOverrideShowSetting*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_LIGHTOVERRIDESHOWSETTING_JHNGEMJGJOO_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::LightOverrideShowSetting*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::LightOverrideShowSetting*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_LIGHTOVERRIDESHOWSETTING_JHNGEMJGJOO_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
