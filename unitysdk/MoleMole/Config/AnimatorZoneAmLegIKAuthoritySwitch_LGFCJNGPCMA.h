#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::Config { class AnimatorZoneAmLegIKAuthoritySwitch; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_CONFIG_ANIMATORZONEAMLEGIKAUTHORITYSWITCH_LGFCJNGPCMA_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x127B2D50)
#define MOLEMOLE_CONFIG_ANIMATORZONEAMLEGIKAUTHORITYSWITCH_LGFCJNGPCMA_READMEMBER_OFFSET UNITYSDK_OFFSET(0x127B2D60)
#define MOLEMOLE_CONFIG_ANIMATORZONEAMLEGIKAUTHORITYSWITCH_LGFCJNGPCMA_WRITE_OFFSET UNITYSDK_OFFSET(0x127B31B0)
#define MOLEMOLE_CONFIG_ANIMATORZONEAMLEGIKAUTHORITYSWITCH_LGFCJNGPCMA__CTOR_OFFSET UNITYSDK_OFFSET(0x127B3440)

namespace MoleMole::Config
{
	inline static constexpr unsigned int AnimatorZoneAmLegIKAuthoritySwitch_LGFCJNGPCMA_TypeDefinitionIndex = 67932;

	class AnimatorZoneAmLegIKAuthoritySwitch_LGFCJNGPCMA
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEAMLEGIKAUTHORITYSWITCH_LGFCJNGPCMA__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEAMLEGIKAUTHORITYSWITCH_LGFCJNGPCMA_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::Config::AnimatorZoneAmLegIKAuthoritySwitch*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Config::AnimatorZoneAmLegIKAuthoritySwitch*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEAMLEGIKAUTHORITYSWITCH_LGFCJNGPCMA_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::Config::AnimatorZoneAmLegIKAuthoritySwitch*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::AnimatorZoneAmLegIKAuthoritySwitch*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEAMLEGIKAUTHORITYSWITCH_LGFCJNGPCMA_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
