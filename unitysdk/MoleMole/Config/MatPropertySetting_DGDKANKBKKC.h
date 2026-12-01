#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/MatPropertySetting.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_CONFIG_MATPROPERTYSETTING_DGDKANKBKKC_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x125C18E0)
#define MOLEMOLE_CONFIG_MATPROPERTYSETTING_DGDKANKBKKC_READMEMBER_OFFSET UNITYSDK_OFFSET(0x125C18F0)
#define MOLEMOLE_CONFIG_MATPROPERTYSETTING_DGDKANKBKKC_WRITE_OFFSET UNITYSDK_OFFSET(0x125C1BB0)
#define MOLEMOLE_CONFIG_MATPROPERTYSETTING_DGDKANKBKKC__CTOR_OFFSET UNITYSDK_OFFSET(0x125C1D50)

namespace MoleMole::Config
{
	inline static constexpr unsigned int MatPropertySetting_DGDKANKBKKC_TypeDefinitionIndex = 49102;

	class MatPropertySetting_DGDKANKBKKC
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_MATPROPERTYSETTING_DGDKANKBKKC__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_MATPROPERTYSETTING_DGDKANKBKKC_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::Config::MatPropertySetting& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Config::MatPropertySetting&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_MATPROPERTYSETTING_DGDKANKBKKC_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::Config::MatPropertySetting& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::MatPropertySetting&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_MATPROPERTYSETTING_DGDKANKBKKC_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
