#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_ALLCOOKRECIPEDATANOTIFY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6DED930)
#define PROTO_ALLCOOKRECIPEDATANOTIFY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6DED950)
#define PROTO_ALLCOOKRECIPEDATANOTIFY___C___CCTOR_B__30_0_OFFSET UNITYSDK_OFFSET(0x6DED960)

namespace Proto
{
	inline static constexpr unsigned int AllCookRecipeDataNotify___c_TypeDefinitionIndex = 34601;

	class AllCookRecipeDataNotify___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(AllCookRecipeDataNotify___c_TypeDefinitionIndex)->GetStaticField(0x1B120, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ALLCOOKRECIPEDATANOTIFY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLCOOKRECIPEDATANOTIFY___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__30_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLCOOKRECIPEDATANOTIFY___C___CCTOR_B__30_0_OFFSET))(this);
		}
	};
}
