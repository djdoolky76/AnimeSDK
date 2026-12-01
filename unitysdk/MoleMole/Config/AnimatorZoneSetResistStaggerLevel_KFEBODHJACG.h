#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::Config { class AnimatorZoneSetResistStaggerLevel; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_CONFIG_ANIMATORZONESETRESISTSTAGGERLEVEL_KFEBODHJACG_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x10875F50)
#define MOLEMOLE_CONFIG_ANIMATORZONESETRESISTSTAGGERLEVEL_KFEBODHJACG_READMEMBER_OFFSET UNITYSDK_OFFSET(0x10875F60)
#define MOLEMOLE_CONFIG_ANIMATORZONESETRESISTSTAGGERLEVEL_KFEBODHJACG_WRITE_OFFSET UNITYSDK_OFFSET(0x108763B0)
#define MOLEMOLE_CONFIG_ANIMATORZONESETRESISTSTAGGERLEVEL_KFEBODHJACG__CTOR_OFFSET UNITYSDK_OFFSET(0x10876640)

namespace MoleMole::Config
{
	inline static constexpr unsigned int AnimatorZoneSetResistStaggerLevel_KFEBODHJACG_TypeDefinitionIndex = 70365;

	class AnimatorZoneSetResistStaggerLevel_KFEBODHJACG
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONESETRESISTSTAGGERLEVEL_KFEBODHJACG__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONESETRESISTSTAGGERLEVEL_KFEBODHJACG_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::Config::AnimatorZoneSetResistStaggerLevel*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Config::AnimatorZoneSetResistStaggerLevel*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONESETRESISTSTAGGERLEVEL_KFEBODHJACG_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::Config::AnimatorZoneSetResistStaggerLevel*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::AnimatorZoneSetResistStaggerLevel*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONESETRESISTSTAGGERLEVEL_KFEBODHJACG_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
