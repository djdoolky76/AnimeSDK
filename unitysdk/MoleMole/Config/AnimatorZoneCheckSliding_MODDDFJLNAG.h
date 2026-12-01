#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::Config { class AnimatorZoneCheckSliding; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_CONFIG_ANIMATORZONECHECKSLIDING_MODDDFJLNAG_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x1BE8DCE0)
#define MOLEMOLE_CONFIG_ANIMATORZONECHECKSLIDING_MODDDFJLNAG_READMEMBER_OFFSET UNITYSDK_OFFSET(0x1BE8DCF0)
#define MOLEMOLE_CONFIG_ANIMATORZONECHECKSLIDING_MODDDFJLNAG_WRITE_OFFSET UNITYSDK_OFFSET(0x1BE8E0A0)
#define MOLEMOLE_CONFIG_ANIMATORZONECHECKSLIDING_MODDDFJLNAG__CTOR_OFFSET UNITYSDK_OFFSET(0x1BE8E2D0)

namespace MoleMole::Config
{
	inline static constexpr unsigned int AnimatorZoneCheckSliding_MODDDFJLNAG_TypeDefinitionIndex = 83533;

	class AnimatorZoneCheckSliding_MODDDFJLNAG
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONECHECKSLIDING_MODDDFJLNAG__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONECHECKSLIDING_MODDDFJLNAG_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::Config::AnimatorZoneCheckSliding*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Config::AnimatorZoneCheckSliding*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONECHECKSLIDING_MODDDFJLNAG_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::Config::AnimatorZoneCheckSliding*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::AnimatorZoneCheckSliding*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONECHECKSLIDING_MODDDFJLNAG_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
