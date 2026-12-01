#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::Config { class AnimatorZoneAnimatorStateType; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_CONFIG_ANIMATORZONEANIMATORSTATETYPE_CIHCDKEAPPG_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x1D4C4F30)
#define MOLEMOLE_CONFIG_ANIMATORZONEANIMATORSTATETYPE_CIHCDKEAPPG_READMEMBER_OFFSET UNITYSDK_OFFSET(0x1D4C4F40)
#define MOLEMOLE_CONFIG_ANIMATORZONEANIMATORSTATETYPE_CIHCDKEAPPG_WRITE_OFFSET UNITYSDK_OFFSET(0x1D4C5390)
#define MOLEMOLE_CONFIG_ANIMATORZONEANIMATORSTATETYPE_CIHCDKEAPPG__CTOR_OFFSET UNITYSDK_OFFSET(0x1D4C5620)

namespace MoleMole::Config
{
	inline static constexpr unsigned int AnimatorZoneAnimatorStateType_CIHCDKEAPPG_TypeDefinitionIndex = 81058;

	class AnimatorZoneAnimatorStateType_CIHCDKEAPPG
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEANIMATORSTATETYPE_CIHCDKEAPPG__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEANIMATORSTATETYPE_CIHCDKEAPPG_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::Config::AnimatorZoneAnimatorStateType*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Config::AnimatorZoneAnimatorStateType*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEANIMATORSTATETYPE_CIHCDKEAPPG_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::Config::AnimatorZoneAnimatorStateType*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::AnimatorZoneAnimatorStateType*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEANIMATORSTATETYPE_CIHCDKEAPPG_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
