#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_SYNCCLIENTAUTHORITYENTITYSNAPSHOTNOTIFY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7D2F160)
#define PROTO_SYNCCLIENTAUTHORITYENTITYSNAPSHOTNOTIFY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7D2F1A0)
#define PROTO_SYNCCLIENTAUTHORITYENTITYSNAPSHOTNOTIFY___C___CCTOR_B__42_0_OFFSET UNITYSDK_OFFSET(0x7D2F1B0)

namespace Proto
{
	inline static constexpr unsigned int SyncClientAuthorityEntitySnapshotNotify___c_TypeDefinitionIndex = 38892;

	class SyncClientAuthorityEntitySnapshotNotify___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(SyncClientAuthorityEntitySnapshotNotify___c_TypeDefinitionIndex)->GetStaticField(0x1F3C8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SYNCCLIENTAUTHORITYENTITYSNAPSHOTNOTIFY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCCLIENTAUTHORITYENTITYSNAPSHOTNOTIFY___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__42_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCCLIENTAUTHORITYENTITYSNAPSHOTNOTIFY___C___CCTOR_B__42_0_OFFSET))(this);
		}
	};
}
