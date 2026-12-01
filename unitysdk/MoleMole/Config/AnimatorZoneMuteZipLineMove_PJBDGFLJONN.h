#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::Config { class AnimatorZoneMuteZipLineMove; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_CONFIG_ANIMATORZONEMUTEZIPLINEMOVE_PJBDGFLJONN_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x175DE580)
#define MOLEMOLE_CONFIG_ANIMATORZONEMUTEZIPLINEMOVE_PJBDGFLJONN_READMEMBER_OFFSET UNITYSDK_OFFSET(0x175DE590)
#define MOLEMOLE_CONFIG_ANIMATORZONEMUTEZIPLINEMOVE_PJBDGFLJONN_WRITE_OFFSET UNITYSDK_OFFSET(0x175DEA80)
#define MOLEMOLE_CONFIG_ANIMATORZONEMUTEZIPLINEMOVE_PJBDGFLJONN__CTOR_OFFSET UNITYSDK_OFFSET(0x175DED60)

namespace MoleMole::Config
{
	inline static constexpr unsigned int AnimatorZoneMuteZipLineMove_PJBDGFLJONN_TypeDefinitionIndex = 57177;

	class AnimatorZoneMuteZipLineMove_PJBDGFLJONN
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEMUTEZIPLINEMOVE_PJBDGFLJONN__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEMUTEZIPLINEMOVE_PJBDGFLJONN_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::Config::AnimatorZoneMuteZipLineMove*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Config::AnimatorZoneMuteZipLineMove*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEMUTEZIPLINEMOVE_PJBDGFLJONN_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::Config::AnimatorZoneMuteZipLineMove*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::AnimatorZoneMuteZipLineMove*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEMUTEZIPLINEMOVE_PJBDGFLJONN_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
