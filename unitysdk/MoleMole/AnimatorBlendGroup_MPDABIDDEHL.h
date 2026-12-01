#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole { class AnimatorBlendGroup; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_ANIMATORBLENDGROUP_MPDABIDDEHL_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x142A5F20)
#define MOLEMOLE_ANIMATORBLENDGROUP_MPDABIDDEHL_READMEMBER_OFFSET UNITYSDK_OFFSET(0x142A5F30)
#define MOLEMOLE_ANIMATORBLENDGROUP_MPDABIDDEHL_WRITE_OFFSET UNITYSDK_OFFSET(0x142A62E0)
#define MOLEMOLE_ANIMATORBLENDGROUP_MPDABIDDEHL__CTOR_OFFSET UNITYSDK_OFFSET(0x142A6510)

namespace MoleMole
{
	inline static constexpr unsigned int AnimatorBlendGroup_MPDABIDDEHL_TypeDefinitionIndex = 74244;

	class AnimatorBlendGroup_MPDABIDDEHL
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ANIMATORBLENDGROUP_MPDABIDDEHL__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ANIMATORBLENDGROUP_MPDABIDDEHL_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::AnimatorBlendGroup*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::AnimatorBlendGroup*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_ANIMATORBLENDGROUP_MPDABIDDEHL_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::AnimatorBlendGroup*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::AnimatorBlendGroup*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_ANIMATORBLENDGROUP_MPDABIDDEHL_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
