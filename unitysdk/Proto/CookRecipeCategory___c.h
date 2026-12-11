#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_COOKRECIPECATEGORY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x68D2960)
#define PROTO_COOKRECIPECATEGORY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x68D2980)
#define PROTO_COOKRECIPECATEGORY___C___CCTOR_B__39_0_OFFSET UNITYSDK_OFFSET(0x68D2990)

namespace Proto
{
	inline static constexpr unsigned int CookRecipeCategory___c_TypeDefinitionIndex = 32025;

	class CookRecipeCategory___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(CookRecipeCategory___c_TypeDefinitionIndex)->GetStaticField(0x17D10, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_COOKRECIPECATEGORY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPECATEGORY___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__39_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPECATEGORY___C___CCTOR_B__39_0_OFFSET))(this);
		}
	};
}
