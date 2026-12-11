#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_CLEARXHSPOSTREDDOTRSP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6FB54B0)
#define PROTO_CLEARXHSPOSTREDDOTRSP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6FB54F0)
#define PROTO_CLEARXHSPOSTREDDOTRSP___C___CCTOR_B__34_0_OFFSET UNITYSDK_OFFSET(0x6FB5500)

namespace Proto
{
	inline static constexpr unsigned int ClearXhsPostRedDotRsp___c_TypeDefinitionIndex = 35173;

	class ClearXhsPostRedDotRsp___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ClearXhsPostRedDotRsp___c_TypeDefinitionIndex)->GetStaticField(0x1BAF0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CLEARXHSPOSTREDDOTRSP___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CLEARXHSPOSTREDDOTRSP___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__34_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CLEARXHSPOSTREDDOTRSP___C___CCTOR_B__34_0_OFFSET))(this);
		}
	};
}
