#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_REMOVERECIPENOTIFY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6C3EDB0)
#define PROTO_REMOVERECIPENOTIFY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6C3EDF0)
#define PROTO_REMOVERECIPENOTIFY___C___CCTOR_B__30_0_OFFSET UNITYSDK_OFFSET(0x6C3EE00)

namespace Proto
{
	inline static constexpr unsigned int RemoveRecipeNotify___c_TypeDefinitionIndex = 33840;

	class RemoveRecipeNotify___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(RemoveRecipeNotify___c_TypeDefinitionIndex)->GetStaticField(0x19EE8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_REMOVERECIPENOTIFY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REMOVERECIPENOTIFY___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__30_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REMOVERECIPENOTIFY___C___CCTOR_B__30_0_OFFSET))(this);
		}
	};
}
