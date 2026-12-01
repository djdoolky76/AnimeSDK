#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole { class RandomTextureSheetData; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_RANDOMTEXTURESHEETDATA_HMLJDPGMBHN_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x1475B130)
#define MOLEMOLE_RANDOMTEXTURESHEETDATA_HMLJDPGMBHN_READMEMBER_OFFSET UNITYSDK_OFFSET(0x1475B140)
#define MOLEMOLE_RANDOMTEXTURESHEETDATA_HMLJDPGMBHN_WRITE_OFFSET UNITYSDK_OFFSET(0x1475B210)
#define MOLEMOLE_RANDOMTEXTURESHEETDATA_HMLJDPGMBHN__CTOR_OFFSET UNITYSDK_OFFSET(0x1475B2C0)

namespace MoleMole
{
	inline static constexpr unsigned int RandomTextureSheetData_HMLJDPGMBHN_TypeDefinitionIndex = 80794;

	class RandomTextureSheetData_HMLJDPGMBHN
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_RANDOMTEXTURESHEETDATA_HMLJDPGMBHN__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_RANDOMTEXTURESHEETDATA_HMLJDPGMBHN_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::RandomTextureSheetData*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::RandomTextureSheetData*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_RANDOMTEXTURESHEETDATA_HMLJDPGMBHN_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::RandomTextureSheetData*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::RandomTextureSheetData*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_RANDOMTEXTURESHEETDATA_HMLJDPGMBHN_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
