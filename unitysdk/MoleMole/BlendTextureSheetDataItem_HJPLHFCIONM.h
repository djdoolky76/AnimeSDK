#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole { class BlendTextureSheetDataItem; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_BLENDTEXTURESHEETDATAITEM_HJPLHFCIONM_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x1363AA80)
#define MOLEMOLE_BLENDTEXTURESHEETDATAITEM_HJPLHFCIONM_READMEMBER_OFFSET UNITYSDK_OFFSET(0x1363AA90)
#define MOLEMOLE_BLENDTEXTURESHEETDATAITEM_HJPLHFCIONM_WRITE_OFFSET UNITYSDK_OFFSET(0x1363B020)
#define MOLEMOLE_BLENDTEXTURESHEETDATAITEM_HJPLHFCIONM__CTOR_OFFSET UNITYSDK_OFFSET(0x1363B360)

namespace MoleMole
{
	inline static constexpr unsigned int BlendTextureSheetDataItem_HJPLHFCIONM_TypeDefinitionIndex = 88631;

	class BlendTextureSheetDataItem_HJPLHFCIONM
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BLENDTEXTURESHEETDATAITEM_HJPLHFCIONM__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BLENDTEXTURESHEETDATAITEM_HJPLHFCIONM_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::BlendTextureSheetDataItem*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::BlendTextureSheetDataItem*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_BLENDTEXTURESHEETDATAITEM_HJPLHFCIONM_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::BlendTextureSheetDataItem*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::BlendTextureSheetDataItem*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_BLENDTEXTURESHEETDATAITEM_HJPLHFCIONM_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
