#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::Battle { class AnimatorButtonControl; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_BATTLE_ANIMATORBUTTONCONTROL_BPEOIOKPCAK_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x16BCE450)
#define MOLEMOLE_BATTLE_ANIMATORBUTTONCONTROL_BPEOIOKPCAK_READMEMBER_OFFSET UNITYSDK_OFFSET(0x16BCE460)
#define MOLEMOLE_BATTLE_ANIMATORBUTTONCONTROL_BPEOIOKPCAK_WRITE_OFFSET UNITYSDK_OFFSET(0x16BCE5F0)
#define MOLEMOLE_BATTLE_ANIMATORBUTTONCONTROL_BPEOIOKPCAK__CTOR_OFFSET UNITYSDK_OFFSET(0x16BCE710)

namespace MoleMole::Battle
{
	inline static constexpr unsigned int AnimatorButtonControl_BPEOIOKPCAK_TypeDefinitionIndex = 53977;

	class AnimatorButtonControl_BPEOIOKPCAK
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_ANIMATORBUTTONCONTROL_BPEOIOKPCAK__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_ANIMATORBUTTONCONTROL_BPEOIOKPCAK_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::Battle::AnimatorButtonControl*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Battle::AnimatorButtonControl*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_ANIMATORBUTTONCONTROL_BPEOIOKPCAK_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::Battle::AnimatorButtonControl*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::AnimatorButtonControl*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_ANIMATORBUTTONCONTROL_BPEOIOKPCAK_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
