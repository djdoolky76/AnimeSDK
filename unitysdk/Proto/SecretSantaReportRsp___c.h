#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_SECRETSANTAREPORTRSP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x820FE40)
#define PROTO_SECRETSANTAREPORTRSP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x820FE80)
#define PROTO_SECRETSANTAREPORTRSP___C___CCTOR_B__30_0_OFFSET UNITYSDK_OFFSET(0x820FE90)

namespace Proto
{
	inline static constexpr unsigned int SecretSantaReportRsp___c_TypeDefinitionIndex = 28320;

	class SecretSantaReportRsp___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(SecretSantaReportRsp___c_TypeDefinitionIndex)->GetStaticField(0x20F98, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SECRETSANTAREPORTRSP___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SECRETSANTAREPORTRSP___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__30_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SECRETSANTAREPORTRSP___C___CCTOR_B__30_0_OFFSET))(this);
		}
	};
}
