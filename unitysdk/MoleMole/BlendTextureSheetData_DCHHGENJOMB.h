#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole { class BlendTextureSheetData; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_BLENDTEXTURESHEETDATA_DCHHGENJOMB_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x1085A6E0)
#define MOLEMOLE_BLENDTEXTURESHEETDATA_DCHHGENJOMB_READMEMBER_OFFSET UNITYSDK_OFFSET(0x1085A6F0)
#define MOLEMOLE_BLENDTEXTURESHEETDATA_DCHHGENJOMB_WRITE_OFFSET UNITYSDK_OFFSET(0x1085AB40)
#define MOLEMOLE_BLENDTEXTURESHEETDATA_DCHHGENJOMB__CTOR_OFFSET UNITYSDK_OFFSET(0x1085ADD0)

namespace MoleMole
{
	inline static constexpr unsigned int BlendTextureSheetData_DCHHGENJOMB_TypeDefinitionIndex = 55847;

	class BlendTextureSheetData_DCHHGENJOMB
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BLENDTEXTURESHEETDATA_DCHHGENJOMB__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BLENDTEXTURESHEETDATA_DCHHGENJOMB_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::BlendTextureSheetData*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::BlendTextureSheetData*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_BLENDTEXTURESHEETDATA_DCHHGENJOMB_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::BlendTextureSheetData*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::BlendTextureSheetData*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_BLENDTEXTURESHEETDATA_DCHHGENJOMB_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
