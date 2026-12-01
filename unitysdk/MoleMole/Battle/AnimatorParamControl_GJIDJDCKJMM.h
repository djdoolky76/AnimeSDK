#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::Battle { class AnimatorParamControl; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_BATTLE_ANIMATORPARAMCONTROL_GJIDJDCKJMM_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x159E2370)
#define MOLEMOLE_BATTLE_ANIMATORPARAMCONTROL_GJIDJDCKJMM_READMEMBER_OFFSET UNITYSDK_OFFSET(0x159E2380)
#define MOLEMOLE_BATTLE_ANIMATORPARAMCONTROL_GJIDJDCKJMM_WRITE_OFFSET UNITYSDK_OFFSET(0x159E25D0)
#define MOLEMOLE_BATTLE_ANIMATORPARAMCONTROL_GJIDJDCKJMM__CTOR_OFFSET UNITYSDK_OFFSET(0x159E2750)

namespace MoleMole::Battle
{
	inline static constexpr unsigned int AnimatorParamControl_GJIDJDCKJMM_TypeDefinitionIndex = 84488;

	class AnimatorParamControl_GJIDJDCKJMM
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_ANIMATORPARAMCONTROL_GJIDJDCKJMM__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_ANIMATORPARAMCONTROL_GJIDJDCKJMM_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::Battle::AnimatorParamControl*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Battle::AnimatorParamControl*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_ANIMATORPARAMCONTROL_GJIDJDCKJMM_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::Battle::AnimatorParamControl*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::AnimatorParamControl*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_ANIMATORPARAMCONTROL_GJIDJDCKJMM_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
