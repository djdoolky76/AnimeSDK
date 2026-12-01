#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::Config { class AnimatorZoneAttachAudio; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_CONFIG_ANIMATORZONEATTACHAUDIO_IPPKPLLHLEE_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x18C93170)
#define MOLEMOLE_CONFIG_ANIMATORZONEATTACHAUDIO_IPPKPLLHLEE_READMEMBER_OFFSET UNITYSDK_OFFSET(0x18C93180)
#define MOLEMOLE_CONFIG_ANIMATORZONEATTACHAUDIO_IPPKPLLHLEE_WRITE_OFFSET UNITYSDK_OFFSET(0x18C937B0)
#define MOLEMOLE_CONFIG_ANIMATORZONEATTACHAUDIO_IPPKPLLHLEE__CTOR_OFFSET UNITYSDK_OFFSET(0x18C93B40)

namespace MoleMole::Config
{
	inline static constexpr unsigned int AnimatorZoneAttachAudio_IPPKPLLHLEE_TypeDefinitionIndex = 41011;

	class AnimatorZoneAttachAudio_IPPKPLLHLEE
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEATTACHAUDIO_IPPKPLLHLEE__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEATTACHAUDIO_IPPKPLLHLEE_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::Config::AnimatorZoneAttachAudio*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Config::AnimatorZoneAttachAudio*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEATTACHAUDIO_IPPKPLLHLEE_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::Config::AnimatorZoneAttachAudio*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::AnimatorZoneAttachAudio*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEATTACHAUDIO_IPPKPLLHLEE_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
