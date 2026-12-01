#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::Audio { class MonoSoundAction; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_AUDIO_MONOSOUNDACTION_FMDHPOLMLIO_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x125715B0)
#define MOLEMOLE_AUDIO_MONOSOUNDACTION_FMDHPOLMLIO_READMEMBER_OFFSET UNITYSDK_OFFSET(0x125715C0)
#define MOLEMOLE_AUDIO_MONOSOUNDACTION_FMDHPOLMLIO_WRITE_OFFSET UNITYSDK_OFFSET(0x12571750)
#define MOLEMOLE_AUDIO_MONOSOUNDACTION_FMDHPOLMLIO__CTOR_OFFSET UNITYSDK_OFFSET(0x12571870)

namespace MoleMole::Audio
{
	inline static constexpr unsigned int MonoSoundAction_FMDHPOLMLIO_TypeDefinitionIndex = 48600;

	class MonoSoundAction_FMDHPOLMLIO
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_AUDIO_MONOSOUNDACTION_FMDHPOLMLIO__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_AUDIO_MONOSOUNDACTION_FMDHPOLMLIO_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::Audio::MonoSoundAction*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Audio::MonoSoundAction*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_AUDIO_MONOSOUNDACTION_FMDHPOLMLIO_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::Audio::MonoSoundAction*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Audio::MonoSoundAction*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_AUDIO_MONOSOUNDACTION_FMDHPOLMLIO_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
