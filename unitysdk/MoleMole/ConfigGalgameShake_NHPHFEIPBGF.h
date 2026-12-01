#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole { class ConfigGalgameShake; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_CONFIGGALGAMESHAKE_NHPHFEIPBGF_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x1DA6E6A0)
#define MOLEMOLE_CONFIGGALGAMESHAKE_NHPHFEIPBGF_READMEMBER_OFFSET UNITYSDK_OFFSET(0x1DA6E6B0)
#define MOLEMOLE_CONFIGGALGAMESHAKE_NHPHFEIPBGF_WRITE_OFFSET UNITYSDK_OFFSET(0x1DA6E840)
#define MOLEMOLE_CONFIGGALGAMESHAKE_NHPHFEIPBGF__CTOR_OFFSET UNITYSDK_OFFSET(0x1DA6E960)

namespace MoleMole
{
	inline static constexpr unsigned int ConfigGalgameShake_NHPHFEIPBGF_TypeDefinitionIndex = 77346;

	class ConfigGalgameShake_NHPHFEIPBGF
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGGALGAMESHAKE_NHPHFEIPBGF__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGGALGAMESHAKE_NHPHFEIPBGF_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::ConfigGalgameShake*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::ConfigGalgameShake*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGGALGAMESHAKE_NHPHFEIPBGF_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::ConfigGalgameShake*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::ConfigGalgameShake*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGGALGAMESHAKE_NHPHFEIPBGF_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
