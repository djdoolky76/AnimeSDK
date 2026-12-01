#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::GalGame { class TransitionDisplayItem; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }
namespace Sirenix::Serialization { template <typename T> class Serializer_1; }
namespace System { class Object; }

#define MOLEMOLE_GALGAME_TRANSITIONDISPLAYITEM_EDIBLFNAOHC_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x15101310)
#define MOLEMOLE_GALGAME_TRANSITIONDISPLAYITEM_EDIBLFNAOHC_READMEMBER_OFFSET UNITYSDK_OFFSET(0x15101320)
#define MOLEMOLE_GALGAME_TRANSITIONDISPLAYITEM_EDIBLFNAOHC_WRITE_OFFSET UNITYSDK_OFFSET(0x15101630)
#define MOLEMOLE_GALGAME_TRANSITIONDISPLAYITEM_EDIBLFNAOHC__CCTOR_OFFSET UNITYSDK_OFFSET(0x15101870)
#define MOLEMOLE_GALGAME_TRANSITIONDISPLAYITEM_EDIBLFNAOHC__CTOR_OFFSET UNITYSDK_OFFSET(0x15101830)

namespace MoleMole::GalGame
{
	inline static constexpr unsigned int TransitionDisplayItem_EDIBLFNAOHC_TypeDefinitionIndex = 67200;

	class TransitionDisplayItem_EDIBLFNAOHC
	{
	public:
		static ::Sirenix::Serialization::Serializer_1<::System::Object*>** StaticGet_HHHIINEKFBN()
		{
			return (::Sirenix::Serialization::Serializer_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(TransitionDisplayItem_EDIBLFNAOHC_TypeDefinitionIndex)->GetStaticField(0x55C00);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_TRANSITIONDISPLAYITEM_EDIBLFNAOHC__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_TRANSITIONDISPLAYITEM_EDIBLFNAOHC__CCTOR_OFFSET))();
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_TRANSITIONDISPLAYITEM_EDIBLFNAOHC_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::GalGame::TransitionDisplayItem*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::GalGame::TransitionDisplayItem*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_TRANSITIONDISPLAYITEM_EDIBLFNAOHC_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::GalGame::TransitionDisplayItem*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::GalGame::TransitionDisplayItem*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_TRANSITIONDISPLAYITEM_EDIBLFNAOHC_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
