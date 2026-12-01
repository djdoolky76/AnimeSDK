#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::Config { class AnimatorZoneSetRBL; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_CONFIG_ANIMATORZONESETRBL_HEENJHHBDON_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x1D4CC580)
#define MOLEMOLE_CONFIG_ANIMATORZONESETRBL_HEENJHHBDON_READMEMBER_OFFSET UNITYSDK_OFFSET(0x1D4CC590)
#define MOLEMOLE_CONFIG_ANIMATORZONESETRBL_HEENJHHBDON_WRITE_OFFSET UNITYSDK_OFFSET(0x1D4CC9E0)
#define MOLEMOLE_CONFIG_ANIMATORZONESETRBL_HEENJHHBDON__CTOR_OFFSET UNITYSDK_OFFSET(0x1D4CCC70)

namespace MoleMole::Config
{
	inline static constexpr unsigned int AnimatorZoneSetRBL_HEENJHHBDON_TypeDefinitionIndex = 68143;

	class AnimatorZoneSetRBL_HEENJHHBDON
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONESETRBL_HEENJHHBDON__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONESETRBL_HEENJHHBDON_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::Config::AnimatorZoneSetRBL*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Config::AnimatorZoneSetRBL*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONESETRBL_HEENJHHBDON_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::Config::AnimatorZoneSetRBL*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::AnimatorZoneSetRBL*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONESETRBL_HEENJHHBDON_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
