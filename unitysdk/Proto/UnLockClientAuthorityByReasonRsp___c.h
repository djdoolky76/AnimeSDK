#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_UNLOCKCLIENTAUTHORITYBYREASONRSP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x64F6340)
#define PROTO_UNLOCKCLIENTAUTHORITYBYREASONRSP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x64F6380)
#define PROTO_UNLOCKCLIENTAUTHORITYBYREASONRSP___C___CCTOR_B__34_0_OFFSET UNITYSDK_OFFSET(0x64F6390)

namespace Proto
{
	inline static constexpr unsigned int UnLockClientAuthorityByReasonRsp___c_TypeDefinitionIndex = 29954;

	class UnLockClientAuthorityByReasonRsp___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(UnLockClientAuthorityByReasonRsp___c_TypeDefinitionIndex)->GetStaticField(0x15198, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_UNLOCKCLIENTAUTHORITYBYREASONRSP___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UNLOCKCLIENTAUTHORITYBYREASONRSP___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__34_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UNLOCKCLIENTAUTHORITYBYREASONRSP___C___CCTOR_B__34_0_OFFSET))(this);
		}
	};
}
