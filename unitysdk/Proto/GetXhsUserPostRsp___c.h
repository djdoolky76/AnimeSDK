#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_GETXHSUSERPOSTRSP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x80E5BD0)
#define PROTO_GETXHSUSERPOSTRSP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x80E5C10)
#define PROTO_GETXHSUSERPOSTRSP___C___CCTOR_B__46_0_OFFSET UNITYSDK_OFFSET(0x80E5C20)

namespace Proto
{
	inline static constexpr unsigned int GetXhsUserPostRsp___c_TypeDefinitionIndex = 40743;

	class GetXhsUserPostRsp___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(GetXhsUserPostRsp___c_TypeDefinitionIndex)->GetStaticField(0x20878, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_GETXHSUSERPOSTRSP___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETXHSUSERPOSTRSP___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__46_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETXHSUSERPOSTRSP___C___CCTOR_B__46_0_OFFSET))(this);
		}
	};
}
