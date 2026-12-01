#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole { class TextureSheetSkipFrameParam; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_TEXTURESHEETSKIPFRAMEPARAM_OHGMEFDPOBI_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x14815430)
#define MOLEMOLE_TEXTURESHEETSKIPFRAMEPARAM_OHGMEFDPOBI_READMEMBER_OFFSET UNITYSDK_OFFSET(0x14815440)
#define MOLEMOLE_TEXTURESHEETSKIPFRAMEPARAM_OHGMEFDPOBI_WRITE_OFFSET UNITYSDK_OFFSET(0x148155D0)
#define MOLEMOLE_TEXTURESHEETSKIPFRAMEPARAM_OHGMEFDPOBI__CTOR_OFFSET UNITYSDK_OFFSET(0x148156F0)

namespace MoleMole
{
	inline static constexpr unsigned int TextureSheetSkipFrameParam_OHGMEFDPOBI_TypeDefinitionIndex = 62849;

	class TextureSheetSkipFrameParam_OHGMEFDPOBI
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TEXTURESHEETSKIPFRAMEPARAM_OHGMEFDPOBI__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TEXTURESHEETSKIPFRAMEPARAM_OHGMEFDPOBI_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::TextureSheetSkipFrameParam*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::TextureSheetSkipFrameParam*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_TEXTURESHEETSKIPFRAMEPARAM_OHGMEFDPOBI_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::TextureSheetSkipFrameParam*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::TextureSheetSkipFrameParam*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_TEXTURESHEETSKIPFRAMEPARAM_OHGMEFDPOBI_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
