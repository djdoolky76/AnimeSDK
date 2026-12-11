#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_SYNCCLIENTAUTHORITYENTITYDELTANOTIFY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6728F90)
#define PROTO_SYNCCLIENTAUTHORITYENTITYDELTANOTIFY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6728FD0)
#define PROTO_SYNCCLIENTAUTHORITYENTITYDELTANOTIFY___C___CCTOR_B__42_0_OFFSET UNITYSDK_OFFSET(0x6728FE0)

namespace Proto
{
	inline static constexpr unsigned int SyncClientAuthorityEntityDeltaNotify___c_TypeDefinitionIndex = 31301;

	class SyncClientAuthorityEntityDeltaNotify___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(SyncClientAuthorityEntityDeltaNotify___c_TypeDefinitionIndex)->GetStaticField(0x16810, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SYNCCLIENTAUTHORITYENTITYDELTANOTIFY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCCLIENTAUTHORITYENTITYDELTANOTIFY___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__42_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCCLIENTAUTHORITYENTITYDELTANOTIFY___C___CCTOR_B__42_0_OFFSET))(this);
		}
	};
}
