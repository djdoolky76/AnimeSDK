#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole { class TextureSheetData; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_TEXTURESHEETDATA_PMOCOIBNJLF_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x1B138E60)
#define MOLEMOLE_TEXTURESHEETDATA_PMOCOIBNJLF_READMEMBER_OFFSET UNITYSDK_OFFSET(0x1B138E70)
#define MOLEMOLE_TEXTURESHEETDATA_PMOCOIBNJLF_WRITE_OFFSET UNITYSDK_OFFSET(0x1B1397D0)
#define MOLEMOLE_TEXTURESHEETDATA_PMOCOIBNJLF__CTOR_OFFSET UNITYSDK_OFFSET(0x1B139D20)

namespace MoleMole
{
	inline static constexpr unsigned int TextureSheetData_PMOCOIBNJLF_TypeDefinitionIndex = 71422;

	class TextureSheetData_PMOCOIBNJLF
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TEXTURESHEETDATA_PMOCOIBNJLF__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TEXTURESHEETDATA_PMOCOIBNJLF_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::TextureSheetData*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::TextureSheetData*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_TEXTURESHEETDATA_PMOCOIBNJLF_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::TextureSheetData*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::TextureSheetData*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_TEXTURESHEETDATA_PMOCOIBNJLF_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
