#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::Config { class AnimatorStateTimeSegment; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_CONFIG_ANIMATORSTATETIMESEGMENT_PELCFADHHDF_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x127B1E00)
#define MOLEMOLE_CONFIG_ANIMATORSTATETIMESEGMENT_PELCFADHHDF_READMEMBER_OFFSET UNITYSDK_OFFSET(0x127B1E10)
#define MOLEMOLE_CONFIG_ANIMATORSTATETIMESEGMENT_PELCFADHHDF_WRITE_OFFSET UNITYSDK_OFFSET(0x127B2300)
#define MOLEMOLE_CONFIG_ANIMATORSTATETIMESEGMENT_PELCFADHHDF__CTOR_OFFSET UNITYSDK_OFFSET(0x127B25E0)

namespace MoleMole::Config
{
	inline static constexpr unsigned int AnimatorStateTimeSegment_PELCFADHHDF_TypeDefinitionIndex = 78010;

	class AnimatorStateTimeSegment_PELCFADHHDF
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORSTATETIMESEGMENT_PELCFADHHDF__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORSTATETIMESEGMENT_PELCFADHHDF_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::Config::AnimatorStateTimeSegment*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Config::AnimatorStateTimeSegment*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORSTATETIMESEGMENT_PELCFADHHDF_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::Config::AnimatorStateTimeSegment*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::AnimatorStateTimeSegment*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORSTATETIMESEGMENT_PELCFADHHDF_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
