#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_SETTLENPCAFFAIRREQ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x736F180)
#define PROTO_SETTLENPCAFFAIRREQ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x736F1C0)
#define PROTO_SETTLENPCAFFAIRREQ___C___CCTOR_B__34_0_OFFSET UNITYSDK_OFFSET(0x736F1D0)

namespace Proto
{
	inline static constexpr unsigned int SettleNpcAffairReq___c_TypeDefinitionIndex = 27317;

	class SettleNpcAffairReq___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(SettleNpcAffairReq___c_TypeDefinitionIndex)->GetStaticField(0x1DB90, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SETTLENPCAFFAIRREQ___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETTLENPCAFFAIRREQ___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__34_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETTLENPCAFFAIRREQ___C___CCTOR_B__34_0_OFFSET))(this);
		}
	};
}
