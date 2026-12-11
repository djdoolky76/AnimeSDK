#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_RUNNINGAPPRAISALPRICECHANGE___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x657CC10)
#define PROTO_RUNNINGAPPRAISALPRICECHANGE___C__CTOR_OFFSET UNITYSDK_OFFSET(0x657CC50)
#define PROTO_RUNNINGAPPRAISALPRICECHANGE___C___CCTOR_B__33_0_OFFSET UNITYSDK_OFFSET(0x657CC60)

namespace Proto
{
	inline static constexpr unsigned int RunningAppraisalPriceChange___c_TypeDefinitionIndex = 30306;

	class RunningAppraisalPriceChange___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(RunningAppraisalPriceChange___c_TypeDefinitionIndex)->GetStaticField(0x15618, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_RUNNINGAPPRAISALPRICECHANGE___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RUNNINGAPPRAISALPRICECHANGE___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__33_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RUNNINGAPPRAISALPRICECHANGE___C___CCTOR_B__33_0_OFFSET))(this);
		}
	};
}
