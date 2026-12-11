#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_SYNCMUSEUMACHIEVEMENTDATANOTIFY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x65F9FF0)
#define PROTO_SYNCMUSEUMACHIEVEMENTDATANOTIFY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x65FA010)
#define PROTO_SYNCMUSEUMACHIEVEMENTDATANOTIFY___C___CCTOR_B__34_0_OFFSET UNITYSDK_OFFSET(0x65FA020)

namespace Proto
{
	inline static constexpr unsigned int SyncMuseumAchievementDataNotify___c_TypeDefinitionIndex = 30623;

	class SyncMuseumAchievementDataNotify___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(SyncMuseumAchievementDataNotify___c_TypeDefinitionIndex)->GetStaticField(0x15C28, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SYNCMUSEUMACHIEVEMENTDATANOTIFY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCMUSEUMACHIEVEMENTDATANOTIFY___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__34_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCMUSEUMACHIEVEMENTDATANOTIFY___C___CCTOR_B__34_0_OFFSET))(this);
		}
	};
}
