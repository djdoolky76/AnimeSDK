#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_LOTTERYDRAWREQ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7034FD0)
#define PROTO_LOTTERYDRAWREQ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7035010)
#define PROTO_LOTTERYDRAWREQ___C___CCTOR_B__30_0_OFFSET UNITYSDK_OFFSET(0x7035020)

namespace Proto
{
	inline static constexpr unsigned int LotteryDrawReq___c_TypeDefinitionIndex = 35465;

	class LotteryDrawReq___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(LotteryDrawReq___c_TypeDefinitionIndex)->GetStaticField(0x1C0E0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_LOTTERYDRAWREQ___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LOTTERYDRAWREQ___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__30_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LOTTERYDRAWREQ___C___CCTOR_B__30_0_OFFSET))(this);
		}
	};
}
