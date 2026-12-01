#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::GalGame { class AudioEventItem; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_GALGAME_AUDIOEVENTITEM_AGPNIOGDDMB_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x13178DB0)
#define MOLEMOLE_GALGAME_AUDIOEVENTITEM_AGPNIOGDDMB_READMEMBER_OFFSET UNITYSDK_OFFSET(0x13178DC0)
#define MOLEMOLE_GALGAME_AUDIOEVENTITEM_AGPNIOGDDMB_WRITE_OFFSET UNITYSDK_OFFSET(0x131790D0)
#define MOLEMOLE_GALGAME_AUDIOEVENTITEM_AGPNIOGDDMB__CTOR_OFFSET UNITYSDK_OFFSET(0x131792B0)

namespace MoleMole::GalGame
{
	inline static constexpr unsigned int AudioEventItem_AGPNIOGDDMB_TypeDefinitionIndex = 42519;

	class AudioEventItem_AGPNIOGDDMB
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_AUDIOEVENTITEM_AGPNIOGDDMB__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_AUDIOEVENTITEM_AGPNIOGDDMB_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::GalGame::AudioEventItem*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::GalGame::AudioEventItem*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_AUDIOEVENTITEM_AGPNIOGDDMB_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::GalGame::AudioEventItem*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::GalGame::AudioEventItem*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_AUDIOEVENTITEM_AGPNIOGDDMB_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
