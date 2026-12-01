#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::Config { class AnimatorZoneMuteInput; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_CONFIG_ANIMATORZONEMUTEINPUT_FIHMJHGNJPN_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x175DDD60)
#define MOLEMOLE_CONFIG_ANIMATORZONEMUTEINPUT_FIHMJHGNJPN_READMEMBER_OFFSET UNITYSDK_OFFSET(0x175DDD70)
#define MOLEMOLE_CONFIG_ANIMATORZONEMUTEINPUT_FIHMJHGNJPN_WRITE_OFFSET UNITYSDK_OFFSET(0x175DE260)
#define MOLEMOLE_CONFIG_ANIMATORZONEMUTEINPUT_FIHMJHGNJPN__CTOR_OFFSET UNITYSDK_OFFSET(0x175DE540)

namespace MoleMole::Config
{
	inline static constexpr unsigned int AnimatorZoneMuteInput_FIHMJHGNJPN_TypeDefinitionIndex = 39709;

	class AnimatorZoneMuteInput_FIHMJHGNJPN
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEMUTEINPUT_FIHMJHGNJPN__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEMUTEINPUT_FIHMJHGNJPN_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::Config::AnimatorZoneMuteInput*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Config::AnimatorZoneMuteInput*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEMUTEINPUT_FIHMJHGNJPN_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::Config::AnimatorZoneMuteInput*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::AnimatorZoneMuteInput*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEMUTEINPUT_FIHMJHGNJPN_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
