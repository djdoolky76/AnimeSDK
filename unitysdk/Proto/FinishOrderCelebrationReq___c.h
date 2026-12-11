#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_FINISHORDERCELEBRATIONREQ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6854F20)
#define PROTO_FINISHORDERCELEBRATIONREQ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6854F60)
#define PROTO_FINISHORDERCELEBRATIONREQ___C___CCTOR_B__30_0_OFFSET UNITYSDK_OFFSET(0x6854F70)

namespace Proto
{
	inline static constexpr unsigned int FinishOrderCelebrationReq___c_TypeDefinitionIndex = 31740;

	class FinishOrderCelebrationReq___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(FinishOrderCelebrationReq___c_TypeDefinitionIndex)->GetStaticField(0x174E0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_FINISHORDERCELEBRATIONREQ___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FINISHORDERCELEBRATIONREQ___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__30_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FINISHORDERCELEBRATIONREQ___C___CCTOR_B__30_0_OFFSET))(this);
		}
	};
}
