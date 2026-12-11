#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_GETXHSPOSTRSP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7C70CD0)
#define PROTO_GETXHSPOSTRSP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7C70D10)
#define PROTO_GETXHSPOSTRSP___C___CCTOR_B__46_0_OFFSET UNITYSDK_OFFSET(0x7C70D20)

namespace Proto
{
	inline static constexpr unsigned int GetXhsPostRsp___c_TypeDefinitionIndex = 38515;

	class GetXhsPostRsp___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(GetXhsPostRsp___c_TypeDefinitionIndex)->GetStaticField(0x1EDB0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_GETXHSPOSTRSP___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETXHSPOSTRSP___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__46_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETXHSPOSTRSP___C___CCTOR_B__46_0_OFFSET))(this);
		}
	};
}
