#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::Config { class AnimatorZoneAvatarQTEState; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_CONFIG_ANIMATORZONEAVATARQTESTATE_DDICKNECDIF_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x16C0BF00)
#define MOLEMOLE_CONFIG_ANIMATORZONEAVATARQTESTATE_DDICKNECDIF_READMEMBER_OFFSET UNITYSDK_OFFSET(0x16C0BF10)
#define MOLEMOLE_CONFIG_ANIMATORZONEAVATARQTESTATE_DDICKNECDIF_WRITE_OFFSET UNITYSDK_OFFSET(0x16C0C2C0)
#define MOLEMOLE_CONFIG_ANIMATORZONEAVATARQTESTATE_DDICKNECDIF__CTOR_OFFSET UNITYSDK_OFFSET(0x16C0C4F0)

namespace MoleMole::Config
{
	inline static constexpr unsigned int AnimatorZoneAvatarQTEState_DDICKNECDIF_TypeDefinitionIndex = 42461;

	class AnimatorZoneAvatarQTEState_DDICKNECDIF
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEAVATARQTESTATE_DDICKNECDIF__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEAVATARQTESTATE_DDICKNECDIF_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::Config::AnimatorZoneAvatarQTEState*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Config::AnimatorZoneAvatarQTEState*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEAVATARQTESTATE_DDICKNECDIF_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::Config::AnimatorZoneAvatarQTEState*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::AnimatorZoneAvatarQTEState*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEAVATARQTESTATE_DDICKNECDIF_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
