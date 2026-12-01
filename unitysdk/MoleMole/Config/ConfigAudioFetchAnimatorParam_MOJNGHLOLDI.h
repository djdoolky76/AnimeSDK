#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::Config { class ConfigAudioFetchAnimatorParam; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }
namespace Sirenix::Serialization { template <typename T> class Serializer_1; }
namespace System { class Object; }

#define MOLEMOLE_CONFIG_CONFIGAUDIOFETCHANIMATORPARAM_MOJNGHLOLDI_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x175E6BB0)
#define MOLEMOLE_CONFIG_CONFIGAUDIOFETCHANIMATORPARAM_MOJNGHLOLDI_READMEMBER_OFFSET UNITYSDK_OFFSET(0x175E6BC0)
#define MOLEMOLE_CONFIG_CONFIGAUDIOFETCHANIMATORPARAM_MOJNGHLOLDI_WRITE_OFFSET UNITYSDK_OFFSET(0x175E6D50)
#define MOLEMOLE_CONFIG_CONFIGAUDIOFETCHANIMATORPARAM_MOJNGHLOLDI__CCTOR_OFFSET UNITYSDK_OFFSET(0x175E6EE0)
#define MOLEMOLE_CONFIG_CONFIGAUDIOFETCHANIMATORPARAM_MOJNGHLOLDI__CTOR_OFFSET UNITYSDK_OFFSET(0x175E6EA0)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigAudioFetchAnimatorParam_MOJNGHLOLDI_TypeDefinitionIndex = 90515;

	class ConfigAudioFetchAnimatorParam_MOJNGHLOLDI
	{
	public:
		static ::Sirenix::Serialization::Serializer_1<::System::Object*>** StaticGet_HHHIINEKFBN()
		{
			return (::Sirenix::Serialization::Serializer_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(ConfigAudioFetchAnimatorParam_MOJNGHLOLDI_TypeDefinitionIndex)->GetStaticField(0x44760);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGAUDIOFETCHANIMATORPARAM_MOJNGHLOLDI__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGAUDIOFETCHANIMATORPARAM_MOJNGHLOLDI__CCTOR_OFFSET))();
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGAUDIOFETCHANIMATORPARAM_MOJNGHLOLDI_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::Config::ConfigAudioFetchAnimatorParam*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Config::ConfigAudioFetchAnimatorParam*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGAUDIOFETCHANIMATORPARAM_MOJNGHLOLDI_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::Config::ConfigAudioFetchAnimatorParam*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigAudioFetchAnimatorParam*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGAUDIOFETCHANIMATORPARAM_MOJNGHLOLDI_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
