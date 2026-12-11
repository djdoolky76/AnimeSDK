#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_CREATEXHSPOSTREQ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x65BAB70)
#define PROTO_CREATEXHSPOSTREQ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x65BABB0)
#define PROTO_CREATEXHSPOSTREQ___C___CCTOR_B__54_0_OFFSET UNITYSDK_OFFSET(0x65BABC0)

namespace Proto
{
	inline static constexpr unsigned int CreateXhsPostReq___c_TypeDefinitionIndex = 30457;

	class CreateXhsPostReq___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(CreateXhsPostReq___c_TypeDefinitionIndex)->GetStaticField(0x15470, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CREATEXHSPOSTREQ___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CREATEXHSPOSTREQ___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__54_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CREATEXHSPOSTREQ___C___CCTOR_B__54_0_OFFSET))(this);
		}
	};
}
