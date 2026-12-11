#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_COOKRECIPECOLLECTRSP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7EB7EC0)
#define PROTO_COOKRECIPECOLLECTRSP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7EB7F00)
#define PROTO_COOKRECIPECOLLECTRSP___C___CCTOR_B__34_0_OFFSET UNITYSDK_OFFSET(0x7EB7F10)

namespace Proto
{
	inline static constexpr unsigned int CookRecipeCollectRsp___c_TypeDefinitionIndex = 27642;

	class CookRecipeCollectRsp___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(CookRecipeCollectRsp___c_TypeDefinitionIndex)->GetStaticField(0x1FB80, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_COOKRECIPECOLLECTRSP___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPECOLLECTRSP___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__34_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPECOLLECTRSP___C___CCTOR_B__34_0_OFFSET))(this);
		}
	};
}
