#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::Config { class AnimatorZoneSetRBLOffset; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_CONFIG_ANIMATORZONESETRBLOFFSET_ONDHNHKPNKH_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x175E06D0)
#define MOLEMOLE_CONFIG_ANIMATORZONESETRBLOFFSET_ONDHNHKPNKH_READMEMBER_OFFSET UNITYSDK_OFFSET(0x175E06E0)
#define MOLEMOLE_CONFIG_ANIMATORZONESETRBLOFFSET_ONDHNHKPNKH_WRITE_OFFSET UNITYSDK_OFFSET(0x175E0B30)
#define MOLEMOLE_CONFIG_ANIMATORZONESETRBLOFFSET_ONDHNHKPNKH__CTOR_OFFSET UNITYSDK_OFFSET(0x175E0DC0)

namespace MoleMole::Config
{
	inline static constexpr unsigned int AnimatorZoneSetRBLOffset_ONDHNHKPNKH_TypeDefinitionIndex = 61813;

	class AnimatorZoneSetRBLOffset_ONDHNHKPNKH
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONESETRBLOFFSET_ONDHNHKPNKH__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONESETRBLOFFSET_ONDHNHKPNKH_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::Config::AnimatorZoneSetRBLOffset*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Config::AnimatorZoneSetRBLOffset*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONESETRBLOFFSET_ONDHNHKPNKH_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::Config::AnimatorZoneSetRBLOffset*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::AnimatorZoneSetRBLOffset*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONESETRBLOFFSET_ONDHNHKPNKH_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
