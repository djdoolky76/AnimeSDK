#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::Config { class ConfigMisc_InteractRotate; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_CONFIG_CONFIGMISC_INTERACTROTATE_NJNJMFFKFIE_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x175FB0E0)
#define MOLEMOLE_CONFIG_CONFIGMISC_INTERACTROTATE_NJNJMFFKFIE_READMEMBER_OFFSET UNITYSDK_OFFSET(0x175FB0F0)
#define MOLEMOLE_CONFIG_CONFIGMISC_INTERACTROTATE_NJNJMFFKFIE_WRITE_OFFSET UNITYSDK_OFFSET(0x175FB400)
#define MOLEMOLE_CONFIG_CONFIGMISC_INTERACTROTATE_NJNJMFFKFIE__CTOR_OFFSET UNITYSDK_OFFSET(0x175FB5E0)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigMisc_InteractRotate_NJNJMFFKFIE_TypeDefinitionIndex = 86683;

	class ConfigMisc_InteractRotate_NJNJMFFKFIE
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGMISC_INTERACTROTATE_NJNJMFFKFIE__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGMISC_INTERACTROTATE_NJNJMFFKFIE_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::Config::ConfigMisc_InteractRotate*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Config::ConfigMisc_InteractRotate*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGMISC_INTERACTROTATE_NJNJMFFKFIE_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::Config::ConfigMisc_InteractRotate*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigMisc_InteractRotate*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGMISC_INTERACTROTATE_NJNJMFFKFIE_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
