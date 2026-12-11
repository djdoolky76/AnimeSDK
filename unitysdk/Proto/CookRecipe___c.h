#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_COOKRECIPE___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7415B60)
#define PROTO_COOKRECIPE___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7415B80)
#define PROTO_COOKRECIPE___C___CCTOR_B__114_0_OFFSET UNITYSDK_OFFSET(0x7415B90)

namespace Proto
{
	inline static constexpr unsigned int CookRecipe___c_TypeDefinitionIndex = 37348;

	class CookRecipe___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(CookRecipe___c_TypeDefinitionIndex)->GetStaticField(0x1E000, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_COOKRECIPE___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPE___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__114_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPE___C___CCTOR_B__114_0_OFFSET))(this);
		}
	};
}
