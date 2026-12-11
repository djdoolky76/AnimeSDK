#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_ALLCARDATANOTIFY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7BE36F0)
#define PROTO_ALLCARDATANOTIFY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7BE3710)
#define PROTO_ALLCARDATANOTIFY___C___CCTOR_B__30_0_OFFSET UNITYSDK_OFFSET(0x7BE3720)

namespace Proto
{
	inline static constexpr unsigned int AllCarDataNotify___c_TypeDefinitionIndex = 38144;

	class AllCarDataNotify___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(AllCarDataNotify___c_TypeDefinitionIndex)->GetStaticField(0x1EA18, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ALLCARDATANOTIFY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLCARDATANOTIFY___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__30_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLCARDATANOTIFY___C___CCTOR_B__30_0_OFFSET))(this);
		}
	};
}
