#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_GETXHSUSERPOSTREQ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6508EF0)
#define PROTO_GETXHSUSERPOSTREQ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6508F30)
#define PROTO_GETXHSUSERPOSTREQ___C___CCTOR_B__42_0_OFFSET UNITYSDK_OFFSET(0x6508F40)

namespace Proto
{
	inline static constexpr unsigned int GetXhsUserPostReq___c_TypeDefinitionIndex = 30018;

	class GetXhsUserPostReq___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(GetXhsUserPostReq___c_TypeDefinitionIndex)->GetStaticField(0x14F38, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_GETXHSUSERPOSTREQ___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETXHSUSERPOSTREQ___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__42_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETXHSUSERPOSTREQ___C___CCTOR_B__42_0_OFFSET))(this);
		}
	};
}
