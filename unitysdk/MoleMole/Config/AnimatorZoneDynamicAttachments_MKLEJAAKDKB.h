#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::Config { class AnimatorZoneDynamicAttachments; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_CONFIG_ANIMATORZONEDYNAMICATTACHMENTS_MKLEJAAKDKB_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x149429C0)
#define MOLEMOLE_CONFIG_ANIMATORZONEDYNAMICATTACHMENTS_MKLEJAAKDKB_READMEMBER_OFFSET UNITYSDK_OFFSET(0x149429D0)
#define MOLEMOLE_CONFIG_ANIMATORZONEDYNAMICATTACHMENTS_MKLEJAAKDKB_WRITE_OFFSET UNITYSDK_OFFSET(0x149431F0)
#define MOLEMOLE_CONFIG_ANIMATORZONEDYNAMICATTACHMENTS_MKLEJAAKDKB__CTOR_OFFSET UNITYSDK_OFFSET(0x14943690)

namespace MoleMole::Config
{
	inline static constexpr unsigned int AnimatorZoneDynamicAttachments_MKLEJAAKDKB_TypeDefinitionIndex = 46569;

	class AnimatorZoneDynamicAttachments_MKLEJAAKDKB
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEDYNAMICATTACHMENTS_MKLEJAAKDKB__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEDYNAMICATTACHMENTS_MKLEJAAKDKB_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::Config::AnimatorZoneDynamicAttachments*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Config::AnimatorZoneDynamicAttachments*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEDYNAMICATTACHMENTS_MKLEJAAKDKB_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::Config::AnimatorZoneDynamicAttachments*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::AnimatorZoneDynamicAttachments*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEDYNAMICATTACHMENTS_MKLEJAAKDKB_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
