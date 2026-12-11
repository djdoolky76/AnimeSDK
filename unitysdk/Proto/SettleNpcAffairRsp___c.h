#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_SETTLENPCAFFAIRRSP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x70A8030)
#define PROTO_SETTLENPCAFFAIRRSP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x70A8070)
#define PROTO_SETTLENPCAFFAIRRSP___C___CCTOR_B__46_0_OFFSET UNITYSDK_OFFSET(0x70A8080)

namespace Proto
{
	inline static constexpr unsigned int SettleNpcAffairRsp___c_TypeDefinitionIndex = 35712;

	class SettleNpcAffairRsp___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(SettleNpcAffairRsp___c_TypeDefinitionIndex)->GetStaticField(0x1C7C8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SETTLENPCAFFAIRRSP___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETTLENPCAFFAIRRSP___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__46_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETTLENPCAFFAIRRSP___C___CCTOR_B__46_0_OFFSET))(this);
		}
	};
}
