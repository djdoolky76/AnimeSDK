#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::Config { class ConfigAnimatorStateFrameLenDic; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_CONFIG_CONFIGANIMATORSTATEFRAMELENDIC_HHCLLICBMDL_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x1D4CFB90)
#define MOLEMOLE_CONFIG_CONFIGANIMATORSTATEFRAMELENDIC_HHCLLICBMDL_READMEMBER_OFFSET UNITYSDK_OFFSET(0x1D4CFBA0)
#define MOLEMOLE_CONFIG_CONFIGANIMATORSTATEFRAMELENDIC_HHCLLICBMDL_WRITE_OFFSET UNITYSDK_OFFSET(0x1D4CFEB0)
#define MOLEMOLE_CONFIG_CONFIGANIMATORSTATEFRAMELENDIC_HHCLLICBMDL__CTOR_OFFSET UNITYSDK_OFFSET(0x1D4D0080)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigAnimatorStateFrameLenDic_HHCLLICBMDL_TypeDefinitionIndex = 69554;

	class ConfigAnimatorStateFrameLenDic_HHCLLICBMDL
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGANIMATORSTATEFRAMELENDIC_HHCLLICBMDL__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGANIMATORSTATEFRAMELENDIC_HHCLLICBMDL_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::Config::ConfigAnimatorStateFrameLenDic*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Config::ConfigAnimatorStateFrameLenDic*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGANIMATORSTATEFRAMELENDIC_HHCLLICBMDL_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::Config::ConfigAnimatorStateFrameLenDic*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigAnimatorStateFrameLenDic*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGANIMATORSTATEFRAMELENDIC_HHCLLICBMDL_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
