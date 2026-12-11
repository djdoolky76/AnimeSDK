#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_CODEXTAGNUMREWARDDATANOTIFY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x728B690)
#define PROTO_CODEXTAGNUMREWARDDATANOTIFY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x728B6D0)
#define PROTO_CODEXTAGNUMREWARDDATANOTIFY___C___CCTOR_B__30_0_OFFSET UNITYSDK_OFFSET(0x728B6E0)

namespace Proto
{
	inline static constexpr unsigned int CodexTagNumRewardDataNotify___c_TypeDefinitionIndex = 36817;

	class CodexTagNumRewardDataNotify___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(CodexTagNumRewardDataNotify___c_TypeDefinitionIndex)->GetStaticField(0x1D5D0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CODEXTAGNUMREWARDDATANOTIFY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXTAGNUMREWARDDATANOTIFY___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__30_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXTAGNUMREWARDDATANOTIFY___C___CCTOR_B__30_0_OFFSET))(this);
		}
	};
}
