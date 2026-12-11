#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_ALLCODEXCREATURETAGNUMREWARDDATANOTIFY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x678AC50)
#define PROTO_ALLCODEXCREATURETAGNUMREWARDDATANOTIFY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x678AC70)
#define PROTO_ALLCODEXCREATURETAGNUMREWARDDATANOTIFY___C___CCTOR_B__30_0_OFFSET UNITYSDK_OFFSET(0x678AC80)

namespace Proto
{
	inline static constexpr unsigned int AllCodexCreatureTagNumRewardDataNotify___c_TypeDefinitionIndex = 31557;

	class AllCodexCreatureTagNumRewardDataNotify___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(AllCodexCreatureTagNumRewardDataNotify___c_TypeDefinitionIndex)->GetStaticField(0x169D0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ALLCODEXCREATURETAGNUMREWARDDATANOTIFY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLCODEXCREATURETAGNUMREWARDDATANOTIFY___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__30_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLCODEXCREATURETAGNUMREWARDDATANOTIFY___C___CCTOR_B__30_0_OFFSET))(this);
		}
	};
}
