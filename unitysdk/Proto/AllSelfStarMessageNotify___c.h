#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_ALLSELFSTARMESSAGENOTIFY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x745B170)
#define PROTO_ALLSELFSTARMESSAGENOTIFY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x745B1B0)
#define PROTO_ALLSELFSTARMESSAGENOTIFY___C___CCTOR_B__38_0_OFFSET UNITYSDK_OFFSET(0x745B1C0)

namespace Proto
{
	inline static constexpr unsigned int AllSelfStarMessageNotify___c_TypeDefinitionIndex = 37504;

	class AllSelfStarMessageNotify___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(AllSelfStarMessageNotify___c_TypeDefinitionIndex)->GetStaticField(0x1DFB8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ALLSELFSTARMESSAGENOTIFY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLSELFSTARMESSAGENOTIFY___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__38_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLSELFSTARMESSAGENOTIFY___C___CCTOR_B__38_0_OFFSET))(this);
		}
	};
}
