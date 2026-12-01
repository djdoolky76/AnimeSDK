#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::Config { class DynamicInt; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_CONFIG_DYNAMICINT_GFAIHJPMJHI_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x1D89AAC0)
#define MOLEMOLE_CONFIG_DYNAMICINT_GFAIHJPMJHI_READMEMBER_OFFSET UNITYSDK_OFFSET(0x1D89AAD0)
#define MOLEMOLE_CONFIG_DYNAMICINT_GFAIHJPMJHI_WRITE_OFFSET UNITYSDK_OFFSET(0x1D89AD50)
#define MOLEMOLE_CONFIG_DYNAMICINT_GFAIHJPMJHI__CTOR_OFFSET UNITYSDK_OFFSET(0x1D89AF00)

namespace MoleMole::Config
{
	inline static constexpr unsigned int DynamicInt_GFAIHJPMJHI_TypeDefinitionIndex = 62398;

	class DynamicInt_GFAIHJPMJHI
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_DYNAMICINT_GFAIHJPMJHI__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_DYNAMICINT_GFAIHJPMJHI_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::Config::DynamicInt*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Config::DynamicInt*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_DYNAMICINT_GFAIHJPMJHI_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::Config::DynamicInt*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::DynamicInt*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_DYNAMICINT_GFAIHJPMJHI_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
