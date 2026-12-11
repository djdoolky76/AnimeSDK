#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_RUNNINGDANCINGCOMPETEINFO___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6DA2C60)
#define PROTO_RUNNINGDANCINGCOMPETEINFO___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6DA2CA0)
#define PROTO_RUNNINGDANCINGCOMPETEINFO___C___CCTOR_B__41_0_OFFSET UNITYSDK_OFFSET(0x6DA2CB0)

namespace Proto
{
	inline static constexpr unsigned int RunningDancingCompeteInfo___c_TypeDefinitionIndex = 26911;

	class RunningDancingCompeteInfo___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(RunningDancingCompeteInfo___c_TypeDefinitionIndex)->GetStaticField(0x1AEC0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_RUNNINGDANCINGCOMPETEINFO___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RUNNINGDANCINGCOMPETEINFO___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__41_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RUNNINGDANCINGCOMPETEINFO___C___CCTOR_B__41_0_OFFSET))(this);
		}
	};
}
