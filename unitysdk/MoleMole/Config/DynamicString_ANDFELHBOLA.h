#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::Config { class DynamicString; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_CONFIG_DYNAMICSTRING_ANDFELHBOLA_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x1BEAA1E0)
#define MOLEMOLE_CONFIG_DYNAMICSTRING_ANDFELHBOLA_READMEMBER_OFFSET UNITYSDK_OFFSET(0x1BEAA1F0)
#define MOLEMOLE_CONFIG_DYNAMICSTRING_ANDFELHBOLA_WRITE_OFFSET UNITYSDK_OFFSET(0x1BEAA470)
#define MOLEMOLE_CONFIG_DYNAMICSTRING_ANDFELHBOLA__CTOR_OFFSET UNITYSDK_OFFSET(0x1BEAA620)

namespace MoleMole::Config
{
	inline static constexpr unsigned int DynamicString_ANDFELHBOLA_TypeDefinitionIndex = 66112;

	class DynamicString_ANDFELHBOLA
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_DYNAMICSTRING_ANDFELHBOLA__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_DYNAMICSTRING_ANDFELHBOLA_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::Config::DynamicString*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Config::DynamicString*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_DYNAMICSTRING_ANDFELHBOLA_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::Config::DynamicString*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::DynamicString*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_DYNAMICSTRING_ANDFELHBOLA_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
