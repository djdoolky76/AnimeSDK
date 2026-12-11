#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_BESTIERITUALSTARTRSP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7BD7B10)
#define PROTO_BESTIERITUALSTARTRSP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7BD7B50)
#define PROTO_BESTIERITUALSTARTRSP___C___CCTOR_B__42_0_OFFSET UNITYSDK_OFFSET(0x7BD7B60)

namespace Proto
{
	inline static constexpr unsigned int BestieRitualStartRsp___c_TypeDefinitionIndex = 38104;

	class BestieRitualStartRsp___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(BestieRitualStartRsp___c_TypeDefinitionIndex)->GetStaticField(0x1EA30, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALSTARTRSP___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALSTARTRSP___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__42_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALSTARTRSP___C___CCTOR_B__42_0_OFFSET))(this);
		}
	};
}
