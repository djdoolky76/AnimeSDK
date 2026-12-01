#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::Config { class AnimatorZoneMuteHitRotate; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_CONFIG_ANIMATORZONEMUTEHITROTATE_OLKHOPDAPGG_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x1AB04390)
#define MOLEMOLE_CONFIG_ANIMATORZONEMUTEHITROTATE_OLKHOPDAPGG_READMEMBER_OFFSET UNITYSDK_OFFSET(0x1AB043A0)
#define MOLEMOLE_CONFIG_ANIMATORZONEMUTEHITROTATE_OLKHOPDAPGG_WRITE_OFFSET UNITYSDK_OFFSET(0x1AB047F0)
#define MOLEMOLE_CONFIG_ANIMATORZONEMUTEHITROTATE_OLKHOPDAPGG__CTOR_OFFSET UNITYSDK_OFFSET(0x1AB04A80)

namespace MoleMole::Config
{
	inline static constexpr unsigned int AnimatorZoneMuteHitRotate_OLKHOPDAPGG_TypeDefinitionIndex = 92453;

	class AnimatorZoneMuteHitRotate_OLKHOPDAPGG
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEMUTEHITROTATE_OLKHOPDAPGG__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEMUTEHITROTATE_OLKHOPDAPGG_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::Config::AnimatorZoneMuteHitRotate*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Config::AnimatorZoneMuteHitRotate*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEMUTEHITROTATE_OLKHOPDAPGG_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::Config::AnimatorZoneMuteHitRotate*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::AnimatorZoneMuteHitRotate*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEMUTEHITROTATE_OLKHOPDAPGG_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
