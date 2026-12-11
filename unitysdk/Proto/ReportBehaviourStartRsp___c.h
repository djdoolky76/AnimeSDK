#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_REPORTBEHAVIOURSTARTRSP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7E266A0)
#define PROTO_REPORTBEHAVIOURSTARTRSP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7E266E0)
#define PROTO_REPORTBEHAVIOURSTARTRSP___C___CCTOR_B__34_0_OFFSET UNITYSDK_OFFSET(0x7E266F0)

namespace Proto
{
	inline static constexpr unsigned int ReportBehaviourStartRsp___c_TypeDefinitionIndex = 39457;

	class ReportBehaviourStartRsp___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ReportBehaviourStartRsp___c_TypeDefinitionIndex)->GetStaticField(0x1FA10, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_REPORTBEHAVIOURSTARTRSP___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTBEHAVIOURSTARTRSP___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__34_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTBEHAVIOURSTARTRSP___C___CCTOR_B__34_0_OFFSET))(this);
		}
	};
}
