#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::Config { class AnimatorZoneMuteCameraShake; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_CONFIG_ANIMATORZONEMUTECAMERASHAKE_ELHCOLFHJDC_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x145226F0)
#define MOLEMOLE_CONFIG_ANIMATORZONEMUTECAMERASHAKE_ELHCOLFHJDC_READMEMBER_OFFSET UNITYSDK_OFFSET(0x14522700)
#define MOLEMOLE_CONFIG_ANIMATORZONEMUTECAMERASHAKE_ELHCOLFHJDC_WRITE_OFFSET UNITYSDK_OFFSET(0x14522AB0)
#define MOLEMOLE_CONFIG_ANIMATORZONEMUTECAMERASHAKE_ELHCOLFHJDC__CTOR_OFFSET UNITYSDK_OFFSET(0x14522CE0)

namespace MoleMole::Config
{
	inline static constexpr unsigned int AnimatorZoneMuteCameraShake_ELHCOLFHJDC_TypeDefinitionIndex = 93057;

	class AnimatorZoneMuteCameraShake_ELHCOLFHJDC
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEMUTECAMERASHAKE_ELHCOLFHJDC__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEMUTECAMERASHAKE_ELHCOLFHJDC_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::Config::AnimatorZoneMuteCameraShake*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Config::AnimatorZoneMuteCameraShake*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEMUTECAMERASHAKE_ELHCOLFHJDC_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::Config::AnimatorZoneMuteCameraShake*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::AnimatorZoneMuteCameraShake*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEMUTECAMERASHAKE_ELHCOLFHJDC_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
