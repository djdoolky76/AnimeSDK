#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::Config { class AnimatorZoneOverrideAttachPoint; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_CONFIG_ANIMATORZONEOVERRIDEATTACHPOINT_HHBKIBOGDDL_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x127BB580)
#define MOLEMOLE_CONFIG_ANIMATORZONEOVERRIDEATTACHPOINT_HHBKIBOGDDL_READMEMBER_OFFSET UNITYSDK_OFFSET(0x127BB590)
#define MOLEMOLE_CONFIG_ANIMATORZONEOVERRIDEATTACHPOINT_HHBKIBOGDDL_WRITE_OFFSET UNITYSDK_OFFSET(0x127BBA80)
#define MOLEMOLE_CONFIG_ANIMATORZONEOVERRIDEATTACHPOINT_HHBKIBOGDDL__CTOR_OFFSET UNITYSDK_OFFSET(0x127BBD60)

namespace MoleMole::Config
{
	inline static constexpr unsigned int AnimatorZoneOverrideAttachPoint_HHBKIBOGDDL_TypeDefinitionIndex = 63276;

	class AnimatorZoneOverrideAttachPoint_HHBKIBOGDDL
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEOVERRIDEATTACHPOINT_HHBKIBOGDDL__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEOVERRIDEATTACHPOINT_HHBKIBOGDDL_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::Config::AnimatorZoneOverrideAttachPoint*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Config::AnimatorZoneOverrideAttachPoint*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEOVERRIDEATTACHPOINT_HHBKIBOGDDL_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::Config::AnimatorZoneOverrideAttachPoint*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::AnimatorZoneOverrideAttachPoint*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEOVERRIDEATTACHPOINT_HHBKIBOGDDL_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
