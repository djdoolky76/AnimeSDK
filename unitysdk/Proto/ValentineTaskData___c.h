#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_VALENTINETASKDATA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7D65A40)
#define PROTO_VALENTINETASKDATA___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7D65A80)
#define PROTO_VALENTINETASKDATA___C___CCTOR_B__61_0_OFFSET UNITYSDK_OFFSET(0x7D65A90)

namespace Proto
{
	inline static constexpr unsigned int ValentineTaskData___c_TypeDefinitionIndex = 39036;

	class ValentineTaskData___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ValentineTaskData___c_TypeDefinitionIndex)->GetStaticField(0x1F7F8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_VALENTINETASKDATA___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VALENTINETASKDATA___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__61_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VALENTINETASKDATA___C___CCTOR_B__61_0_OFFSET))(this);
		}
	};
}
