#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::Config { class ConfigBoxCollider; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_CONFIG_CONFIGBOXCOLLIDER_NJBKPPGHJPB_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x13658210)
#define MOLEMOLE_CONFIG_CONFIGBOXCOLLIDER_NJBKPPGHJPB_READMEMBER_OFFSET UNITYSDK_OFFSET(0x13658220)
#define MOLEMOLE_CONFIG_CONFIGBOXCOLLIDER_NJBKPPGHJPB_WRITE_OFFSET UNITYSDK_OFFSET(0x13658480)
#define MOLEMOLE_CONFIG_CONFIGBOXCOLLIDER_NJBKPPGHJPB__CTOR_OFFSET UNITYSDK_OFFSET(0x13658600)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigBoxCollider_NJBKPPGHJPB_TypeDefinitionIndex = 44560;

	class ConfigBoxCollider_NJBKPPGHJPB
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGBOXCOLLIDER_NJBKPPGHJPB__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGBOXCOLLIDER_NJBKPPGHJPB_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::Config::ConfigBoxCollider*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Config::ConfigBoxCollider*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGBOXCOLLIDER_NJBKPPGHJPB_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::Config::ConfigBoxCollider*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigBoxCollider*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGBOXCOLLIDER_NJBKPPGHJPB_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
