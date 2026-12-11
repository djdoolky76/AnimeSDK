#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_MAKEBYRECIPERSP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6614770)
#define PROTO_MAKEBYRECIPERSP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x66147B0)
#define PROTO_MAKEBYRECIPERSP___C___CCTOR_B__50_0_OFFSET UNITYSDK_OFFSET(0x66147C0)

namespace Proto
{
	inline static constexpr unsigned int MakeByRecipeRsp___c_TypeDefinitionIndex = 30697;

	class MakeByRecipeRsp___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(MakeByRecipeRsp___c_TypeDefinitionIndex)->GetStaticField(0x15A68, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_MAKEBYRECIPERSP___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAKEBYRECIPERSP___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__50_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAKEBYRECIPERSP___C___CCTOR_B__50_0_OFFSET))(this);
		}
	};
}
