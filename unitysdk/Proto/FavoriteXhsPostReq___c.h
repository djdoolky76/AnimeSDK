#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_FAVORITEXHSPOSTREQ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x738BD80)
#define PROTO_FAVORITEXHSPOSTREQ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x738BDC0)
#define PROTO_FAVORITEXHSPOSTREQ___C___CCTOR_B__34_0_OFFSET UNITYSDK_OFFSET(0x738BDD0)

namespace Proto
{
	inline static constexpr unsigned int FavoriteXhsPostReq___c_TypeDefinitionIndex = 37078;

	class FavoriteXhsPostReq___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(FavoriteXhsPostReq___c_TypeDefinitionIndex)->GetStaticField(0x1DD50, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_FAVORITEXHSPOSTREQ___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FAVORITEXHSPOSTREQ___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__34_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FAVORITEXHSPOSTREQ___C___CCTOR_B__34_0_OFFSET))(this);
		}
	};
}
