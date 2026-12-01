#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole { class CharacterScriptConfigBase; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_CHARACTERSCRIPTCONFIGBASE_LAONPNGOOHC_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x125852C0)
#define MOLEMOLE_CHARACTERSCRIPTCONFIGBASE_LAONPNGOOHC_READMEMBER_OFFSET UNITYSDK_OFFSET(0x125852D0)
#define MOLEMOLE_CHARACTERSCRIPTCONFIGBASE_LAONPNGOOHC_WRITE_OFFSET UNITYSDK_OFFSET(0x12585BB0)
#define MOLEMOLE_CHARACTERSCRIPTCONFIGBASE_LAONPNGOOHC__CTOR_OFFSET UNITYSDK_OFFSET(0x125860D0)

namespace MoleMole
{
	inline static constexpr unsigned int CharacterScriptConfigBase_LAONPNGOOHC_TypeDefinitionIndex = 82988;

	class CharacterScriptConfigBase_LAONPNGOOHC
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CHARACTERSCRIPTCONFIGBASE_LAONPNGOOHC__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CHARACTERSCRIPTCONFIGBASE_LAONPNGOOHC_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::CharacterScriptConfigBase*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::CharacterScriptConfigBase*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CHARACTERSCRIPTCONFIGBASE_LAONPNGOOHC_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::CharacterScriptConfigBase*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::CharacterScriptConfigBase*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_CHARACTERSCRIPTCONFIGBASE_LAONPNGOOHC_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
