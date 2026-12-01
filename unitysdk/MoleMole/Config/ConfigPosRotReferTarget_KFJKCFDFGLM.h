#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::Config { class ConfigPosRotReferTarget; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_CONFIG_CONFIGPOSROTREFERTARGET_KFJKCFDFGLM_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x1C13C4F0)
#define MOLEMOLE_CONFIG_CONFIGPOSROTREFERTARGET_KFJKCFDFGLM_READMEMBER_OFFSET UNITYSDK_OFFSET(0x1C13C500)
#define MOLEMOLE_CONFIG_CONFIGPOSROTREFERTARGET_KFJKCFDFGLM_WRITE_OFFSET UNITYSDK_OFFSET(0x1C13CE60)
#define MOLEMOLE_CONFIG_CONFIGPOSROTREFERTARGET_KFJKCFDFGLM__CTOR_OFFSET UNITYSDK_OFFSET(0x1C13D3B0)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigPosRotReferTarget_KFJKCFDFGLM_TypeDefinitionIndex = 69456;

	class ConfigPosRotReferTarget_KFJKCFDFGLM
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGPOSROTREFERTARGET_KFJKCFDFGLM__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGPOSROTREFERTARGET_KFJKCFDFGLM_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::Config::ConfigPosRotReferTarget*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Config::ConfigPosRotReferTarget*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGPOSROTREFERTARGET_KFJKCFDFGLM_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::Config::ConfigPosRotReferTarget*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigPosRotReferTarget*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGPOSROTREFERTARGET_KFJKCFDFGLM_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
