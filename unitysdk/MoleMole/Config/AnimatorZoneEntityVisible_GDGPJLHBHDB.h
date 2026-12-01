#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::Config { class AnimatorZoneEntityVisible; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_CONFIG_ANIMATORZONEENTITYVISIBLE_GDGPJLHBHDB_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x1D4C69F0)
#define MOLEMOLE_CONFIG_ANIMATORZONEENTITYVISIBLE_GDGPJLHBHDB_READMEMBER_OFFSET UNITYSDK_OFFSET(0x1D4C6A00)
#define MOLEMOLE_CONFIG_ANIMATORZONEENTITYVISIBLE_GDGPJLHBHDB_WRITE_OFFSET UNITYSDK_OFFSET(0x1D4C6EF0)
#define MOLEMOLE_CONFIG_ANIMATORZONEENTITYVISIBLE_GDGPJLHBHDB__CTOR_OFFSET UNITYSDK_OFFSET(0x1D4C71D0)

namespace MoleMole::Config
{
	inline static constexpr unsigned int AnimatorZoneEntityVisible_GDGPJLHBHDB_TypeDefinitionIndex = 42261;

	class AnimatorZoneEntityVisible_GDGPJLHBHDB
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEENTITYVISIBLE_GDGPJLHBHDB__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEENTITYVISIBLE_GDGPJLHBHDB_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::Config::AnimatorZoneEntityVisible*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Config::AnimatorZoneEntityVisible*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEENTITYVISIBLE_GDGPJLHBHDB_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::Config::AnimatorZoneEntityVisible*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::AnimatorZoneEntityVisible*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEENTITYVISIBLE_GDGPJLHBHDB_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
