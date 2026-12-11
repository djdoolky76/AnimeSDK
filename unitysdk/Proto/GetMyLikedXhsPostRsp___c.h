#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_GETMYLIKEDXHSPOSTRSP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7F1F1E0)
#define PROTO_GETMYLIKEDXHSPOSTRSP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7F1F220)
#define PROTO_GETMYLIKEDXHSPOSTRSP___C___CCTOR_B__38_0_OFFSET UNITYSDK_OFFSET(0x7F1F230)

namespace Proto
{
	inline static constexpr unsigned int GetMyLikedXhsPostRsp___c_TypeDefinitionIndex = 39749;

	class GetMyLikedXhsPostRsp___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(GetMyLikedXhsPostRsp___c_TypeDefinitionIndex)->GetStaticField(0x1FE70, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_GETMYLIKEDXHSPOSTRSP___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETMYLIKEDXHSPOSTRSP___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__38_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETMYLIKEDXHSPOSTRSP___C___CCTOR_B__38_0_OFFSET))(this);
		}
	};
}
