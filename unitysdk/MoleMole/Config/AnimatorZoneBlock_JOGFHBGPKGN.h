#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::Config { class AnimatorZoneBlock; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_CONFIG_ANIMATORZONEBLOCK_JOGFHBGPKGN_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x14940750)
#define MOLEMOLE_CONFIG_ANIMATORZONEBLOCK_JOGFHBGPKGN_READMEMBER_OFFSET UNITYSDK_OFFSET(0x14940760)
#define MOLEMOLE_CONFIG_ANIMATORZONEBLOCK_JOGFHBGPKGN_WRITE_OFFSET UNITYSDK_OFFSET(0x14940B10)
#define MOLEMOLE_CONFIG_ANIMATORZONEBLOCK_JOGFHBGPKGN__CTOR_OFFSET UNITYSDK_OFFSET(0x14940D40)

namespace MoleMole::Config
{
	inline static constexpr unsigned int AnimatorZoneBlock_JOGFHBGPKGN_TypeDefinitionIndex = 92477;

	class AnimatorZoneBlock_JOGFHBGPKGN
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEBLOCK_JOGFHBGPKGN__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEBLOCK_JOGFHBGPKGN_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::Config::AnimatorZoneBlock*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Config::AnimatorZoneBlock*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEBLOCK_JOGFHBGPKGN_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::Config::AnimatorZoneBlock*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::AnimatorZoneBlock*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEBLOCK_JOGFHBGPKGN_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
