#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_FINISHPERFORMANCEINTERACTION___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6547E40)
#define PROTO_FINISHPERFORMANCEINTERACTION___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6547E60)
#define PROTO_FINISHPERFORMANCEINTERACTION___C___CCTOR_B__29_0_OFFSET UNITYSDK_OFFSET(0x6547E70)

namespace Proto
{
	inline static constexpr unsigned int FinishPerformanceInteraction___c_TypeDefinitionIndex = 30170;

	class FinishPerformanceInteraction___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(FinishPerformanceInteraction___c_TypeDefinitionIndex)->GetStaticField(0x14EB8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_FINISHPERFORMANCEINTERACTION___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FINISHPERFORMANCEINTERACTION___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__29_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FINISHPERFORMANCEINTERACTION___C___CCTOR_B__29_0_OFFSET))(this);
		}
	};
}
