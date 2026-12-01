#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::Config { class AudioRTPCConvert; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }
namespace Sirenix::Serialization { template <typename T> class Serializer_1; }
namespace System { class Object; }

#define MOLEMOLE_CONFIG_AUDIORTPCCONVERT_PPDGEJAKHPD_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x18C99470)
#define MOLEMOLE_CONFIG_AUDIORTPCCONVERT_PPDGEJAKHPD_READMEMBER_OFFSET UNITYSDK_OFFSET(0x18C99480)
#define MOLEMOLE_CONFIG_AUDIORTPCCONVERT_PPDGEJAKHPD_WRITE_OFFSET UNITYSDK_OFFSET(0x18C99790)
#define MOLEMOLE_CONFIG_AUDIORTPCCONVERT_PPDGEJAKHPD__CCTOR_OFFSET UNITYSDK_OFFSET(0x18C999D0)
#define MOLEMOLE_CONFIG_AUDIORTPCCONVERT_PPDGEJAKHPD__CTOR_OFFSET UNITYSDK_OFFSET(0x18C99990)

namespace MoleMole::Config
{
	inline static constexpr unsigned int AudioRTPCConvert_PPDGEJAKHPD_TypeDefinitionIndex = 51049;

	class AudioRTPCConvert_PPDGEJAKHPD
	{
	public:
		static ::Sirenix::Serialization::Serializer_1<::System::Object*>** StaticGet_HHHIINEKFBN()
		{
			return (::Sirenix::Serialization::Serializer_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(AudioRTPCConvert_PPDGEJAKHPD_TypeDefinitionIndex)->GetStaticField(0x4F790);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_AUDIORTPCCONVERT_PPDGEJAKHPD__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_AUDIORTPCCONVERT_PPDGEJAKHPD__CCTOR_OFFSET))();
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_AUDIORTPCCONVERT_PPDGEJAKHPD_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::Config::AudioRTPCConvert*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Config::AudioRTPCConvert*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_AUDIORTPCCONVERT_PPDGEJAKHPD_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::Config::AudioRTPCConvert*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::AudioRTPCConvert*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_AUDIORTPCCONVERT_PPDGEJAKHPD_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
