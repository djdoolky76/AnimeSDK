#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_ADDWORLDOCCUPYDATANOTIFY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x80ABEC0)
#define PROTO_ADDWORLDOCCUPYDATANOTIFY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x80ABEE0)
#define PROTO_ADDWORLDOCCUPYDATANOTIFY___C___CCTOR_B__34_0_OFFSET UNITYSDK_OFFSET(0x80ABEF0)

namespace Proto
{
	inline static constexpr unsigned int AddWorldOccupyDataNotify___c_TypeDefinitionIndex = 40631;

	class AddWorldOccupyDataNotify___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(AddWorldOccupyDataNotify___c_TypeDefinitionIndex)->GetStaticField(0x207F8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ADDWORLDOCCUPYDATANOTIFY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ADDWORLDOCCUPYDATANOTIFY___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__34_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ADDWORLDOCCUPYDATANOTIFY___C___CCTOR_B__34_0_OFFSET))(this);
		}
	};
}
