#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::Config { class AnimatorZoneApplySlidingExitVelocity; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_CONFIG_ANIMATORZONEAPPLYSLIDINGEXITVELOCITY_IIDIKEBIAJK_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x13E0FAC0)
#define MOLEMOLE_CONFIG_ANIMATORZONEAPPLYSLIDINGEXITVELOCITY_IIDIKEBIAJK_READMEMBER_OFFSET UNITYSDK_OFFSET(0x13E0FAD0)
#define MOLEMOLE_CONFIG_ANIMATORZONEAPPLYSLIDINGEXITVELOCITY_IIDIKEBIAJK_WRITE_OFFSET UNITYSDK_OFFSET(0x13E0FF20)
#define MOLEMOLE_CONFIG_ANIMATORZONEAPPLYSLIDINGEXITVELOCITY_IIDIKEBIAJK__CTOR_OFFSET UNITYSDK_OFFSET(0x13E101B0)

namespace MoleMole::Config
{
	inline static constexpr unsigned int AnimatorZoneApplySlidingExitVelocity_IIDIKEBIAJK_TypeDefinitionIndex = 87924;

	class AnimatorZoneApplySlidingExitVelocity_IIDIKEBIAJK
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEAPPLYSLIDINGEXITVELOCITY_IIDIKEBIAJK__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEAPPLYSLIDINGEXITVELOCITY_IIDIKEBIAJK_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::Config::AnimatorZoneApplySlidingExitVelocity*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Config::AnimatorZoneApplySlidingExitVelocity*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEAPPLYSLIDINGEXITVELOCITY_IIDIKEBIAJK_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::Config::AnimatorZoneApplySlidingExitVelocity*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::AnimatorZoneApplySlidingExitVelocity*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEAPPLYSLIDINGEXITVELOCITY_IIDIKEBIAJK_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
