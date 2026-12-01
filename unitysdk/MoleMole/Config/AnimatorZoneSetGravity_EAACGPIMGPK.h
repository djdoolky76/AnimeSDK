#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::Config { class AnimatorZoneSetGravity; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_CONFIG_ANIMATORZONESETGRAVITY_EAACGPIMGPK_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x1D4CAEC0)
#define MOLEMOLE_CONFIG_ANIMATORZONESETGRAVITY_EAACGPIMGPK_READMEMBER_OFFSET UNITYSDK_OFFSET(0x1D4CAED0)
#define MOLEMOLE_CONFIG_ANIMATORZONESETGRAVITY_EAACGPIMGPK_WRITE_OFFSET UNITYSDK_OFFSET(0x1D4CB6F0)
#define MOLEMOLE_CONFIG_ANIMATORZONESETGRAVITY_EAACGPIMGPK__CTOR_OFFSET UNITYSDK_OFFSET(0x1D4CBB90)

namespace MoleMole::Config
{
	inline static constexpr unsigned int AnimatorZoneSetGravity_EAACGPIMGPK_TypeDefinitionIndex = 81677;

	class AnimatorZoneSetGravity_EAACGPIMGPK
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONESETGRAVITY_EAACGPIMGPK__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONESETGRAVITY_EAACGPIMGPK_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::Config::AnimatorZoneSetGravity*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Config::AnimatorZoneSetGravity*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONESETGRAVITY_EAACGPIMGPK_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::Config::AnimatorZoneSetGravity*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::AnimatorZoneSetGravity*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONESETGRAVITY_EAACGPIMGPK_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
