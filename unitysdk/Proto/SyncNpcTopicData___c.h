#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_SYNCNPCTOPICDATA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7D236D0)
#define PROTO_SYNCNPCTOPICDATA___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7D236F0)
#define PROTO_SYNCNPCTOPICDATA___C___CCTOR_B__33_0_OFFSET UNITYSDK_OFFSET(0x7D23700)

namespace Proto
{
	inline static constexpr unsigned int SyncNpcTopicData___c_TypeDefinitionIndex = 38862;

	class SyncNpcTopicData___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(SyncNpcTopicData___c_TypeDefinitionIndex)->GetStaticField(0x1F3D8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SYNCNPCTOPICDATA___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCNPCTOPICDATA___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__33_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCNPCTOPICDATA___C___CCTOR_B__33_0_OFFSET))(this);
		}
	};
}
