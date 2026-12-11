#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_GETMYFAVORITEXHSPOSTREQ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7ECE290)
#define PROTO_GETMYFAVORITEXHSPOSTREQ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7ECE2D0)
#define PROTO_GETMYFAVORITEXHSPOSTREQ___C___CCTOR_B__34_0_OFFSET UNITYSDK_OFFSET(0x7ECE2E0)

namespace Proto
{
	inline static constexpr unsigned int GetMyFavoriteXhsPostReq___c_TypeDefinitionIndex = 39570;

	class GetMyFavoriteXhsPostReq___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(GetMyFavoriteXhsPostReq___c_TypeDefinitionIndex)->GetStaticField(0x1FE58, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_GETMYFAVORITEXHSPOSTREQ___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETMYFAVORITEXHSPOSTREQ___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__34_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETMYFAVORITEXHSPOSTREQ___C___CCTOR_B__34_0_OFFSET))(this);
		}
	};
}
