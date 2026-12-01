#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::Config { class AnimatorZoneOverrideCameraDither; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_CONFIG_ANIMATORZONEOVERRIDECAMERADITHER_MCEPCHPMIBI_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x1CC13090)
#define MOLEMOLE_CONFIG_ANIMATORZONEOVERRIDECAMERADITHER_MCEPCHPMIBI_READMEMBER_OFFSET UNITYSDK_OFFSET(0x1CC130A0)
#define MOLEMOLE_CONFIG_ANIMATORZONEOVERRIDECAMERADITHER_MCEPCHPMIBI_WRITE_OFFSET UNITYSDK_OFFSET(0x1CC13590)
#define MOLEMOLE_CONFIG_ANIMATORZONEOVERRIDECAMERADITHER_MCEPCHPMIBI__CTOR_OFFSET UNITYSDK_OFFSET(0x1CC13870)

namespace MoleMole::Config
{
	inline static constexpr unsigned int AnimatorZoneOverrideCameraDither_MCEPCHPMIBI_TypeDefinitionIndex = 71771;

	class AnimatorZoneOverrideCameraDither_MCEPCHPMIBI
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEOVERRIDECAMERADITHER_MCEPCHPMIBI__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEOVERRIDECAMERADITHER_MCEPCHPMIBI_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::Config::AnimatorZoneOverrideCameraDither*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Config::AnimatorZoneOverrideCameraDither*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEOVERRIDECAMERADITHER_MCEPCHPMIBI_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::Config::AnimatorZoneOverrideCameraDither*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::AnimatorZoneOverrideCameraDither*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEOVERRIDECAMERADITHER_MCEPCHPMIBI_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
