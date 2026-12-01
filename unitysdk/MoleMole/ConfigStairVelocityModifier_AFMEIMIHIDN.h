#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole { class ConfigStairVelocityModifier; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_CONFIGSTAIRVELOCITYMODIFIER_AFMEIMIHIDN_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x16E346D0)
#define MOLEMOLE_CONFIGSTAIRVELOCITYMODIFIER_AFMEIMIHIDN_READMEMBER_OFFSET UNITYSDK_OFFSET(0x16E346E0)
#define MOLEMOLE_CONFIGSTAIRVELOCITYMODIFIER_AFMEIMIHIDN_WRITE_OFFSET UNITYSDK_OFFSET(0x16E347B0)
#define MOLEMOLE_CONFIGSTAIRVELOCITYMODIFIER_AFMEIMIHIDN__CTOR_OFFSET UNITYSDK_OFFSET(0x16E34860)

namespace MoleMole
{
	inline static constexpr unsigned int ConfigStairVelocityModifier_AFMEIMIHIDN_TypeDefinitionIndex = 49503;

	class ConfigStairVelocityModifier_AFMEIMIHIDN
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGSTAIRVELOCITYMODIFIER_AFMEIMIHIDN__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGSTAIRVELOCITYMODIFIER_AFMEIMIHIDN_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::ConfigStairVelocityModifier*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::ConfigStairVelocityModifier*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGSTAIRVELOCITYMODIFIER_AFMEIMIHIDN_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::ConfigStairVelocityModifier*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::ConfigStairVelocityModifier*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGSTAIRVELOCITYMODIFIER_AFMEIMIHIDN_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
