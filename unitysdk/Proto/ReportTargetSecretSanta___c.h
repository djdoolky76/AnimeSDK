#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_REPORTTARGETSECRETSANTA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x743B5B0)
#define PROTO_REPORTTARGETSECRETSANTA___C__CTOR_OFFSET UNITYSDK_OFFSET(0x743B5F0)
#define PROTO_REPORTTARGETSECRETSANTA___C___CCTOR_B__29_0_OFFSET UNITYSDK_OFFSET(0x743B600)

namespace Proto
{
	inline static constexpr unsigned int ReportTargetSecretSanta___c_TypeDefinitionIndex = 37428;

	class ReportTargetSecretSanta___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ReportTargetSecretSanta___c_TypeDefinitionIndex)->GetStaticField(0x1E140, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETSECRETSANTA___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETSECRETSANTA___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__29_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETSECRETSANTA___C___CCTOR_B__29_0_OFFSET))(this);
		}
	};
}
