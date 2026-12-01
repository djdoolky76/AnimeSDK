#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole { class MonoEffectPluginAudio; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_MONOEFFECTPLUGINAUDIO_BHCMHHOBEAO_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x12AB7810)
#define MOLEMOLE_MONOEFFECTPLUGINAUDIO_BHCMHHOBEAO_READMEMBER_OFFSET UNITYSDK_OFFSET(0x12AB7820)
#define MOLEMOLE_MONOEFFECTPLUGINAUDIO_BHCMHHOBEAO_WRITE_OFFSET UNITYSDK_OFFSET(0x12AB7B30)
#define MOLEMOLE_MONOEFFECTPLUGINAUDIO_BHCMHHOBEAO__CTOR_OFFSET UNITYSDK_OFFSET(0x12AB7D10)

namespace MoleMole
{
	inline static constexpr unsigned int MonoEffectPluginAudio_BHCMHHOBEAO_TypeDefinitionIndex = 40820;

	class MonoEffectPluginAudio_BHCMHHOBEAO
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOEFFECTPLUGINAUDIO_BHCMHHOBEAO__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOEFFECTPLUGINAUDIO_BHCMHHOBEAO_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::MonoEffectPluginAudio*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::MonoEffectPluginAudio*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOEFFECTPLUGINAUDIO_BHCMHHOBEAO_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::MonoEffectPluginAudio*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::MonoEffectPluginAudio*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOEFFECTPLUGINAUDIO_BHCMHHOBEAO_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
