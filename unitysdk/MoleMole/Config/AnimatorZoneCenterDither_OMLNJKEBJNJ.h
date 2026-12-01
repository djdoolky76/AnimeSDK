#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::Config { class AnimatorZoneCenterDither; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_CONFIG_ANIMATORZONECENTERDITHER_OMLNJKEBJNJ_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x16C0D340)
#define MOLEMOLE_CONFIG_ANIMATORZONECENTERDITHER_OMLNJKEBJNJ_READMEMBER_OFFSET UNITYSDK_OFFSET(0x16C0D350)
#define MOLEMOLE_CONFIG_ANIMATORZONECENTERDITHER_OMLNJKEBJNJ_WRITE_OFFSET UNITYSDK_OFFSET(0x16C0D980)
#define MOLEMOLE_CONFIG_ANIMATORZONECENTERDITHER_OMLNJKEBJNJ__CTOR_OFFSET UNITYSDK_OFFSET(0x16C0DD10)

namespace MoleMole::Config
{
	inline static constexpr unsigned int AnimatorZoneCenterDither_OMLNJKEBJNJ_TypeDefinitionIndex = 70805;

	class AnimatorZoneCenterDither_OMLNJKEBJNJ
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONECENTERDITHER_OMLNJKEBJNJ__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONECENTERDITHER_OMLNJKEBJNJ_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::Config::AnimatorZoneCenterDither*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Config::AnimatorZoneCenterDither*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONECENTERDITHER_OMLNJKEBJNJ_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::Config::AnimatorZoneCenterDither*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::AnimatorZoneCenterDither*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONECENTERDITHER_OMLNJKEBJNJ_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
