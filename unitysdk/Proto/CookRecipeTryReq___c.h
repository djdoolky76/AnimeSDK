#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_COOKRECIPETRYREQ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7439DA0)
#define PROTO_COOKRECIPETRYREQ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7439DE0)
#define PROTO_COOKRECIPETRYREQ___C___CCTOR_B__46_0_OFFSET UNITYSDK_OFFSET(0x7439DF0)

namespace Proto
{
	inline static constexpr unsigned int CookRecipeTryReq___c_TypeDefinitionIndex = 37424;

	class CookRecipeTryReq___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(CookRecipeTryReq___c_TypeDefinitionIndex)->GetStaticField(0x1E018, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_COOKRECIPETRYREQ___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPETRYREQ___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__46_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPETRYREQ___C___CCTOR_B__46_0_OFFSET))(this);
		}
	};
}
