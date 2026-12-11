#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_INCREASEFURNITUREINTERACTCOUNTRSP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x625EB70)
#define PROTO_INCREASEFURNITUREINTERACTCOUNTRSP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x625EBB0)
#define PROTO_INCREASEFURNITUREINTERACTCOUNTRSP___C___CCTOR_B__30_0_OFFSET UNITYSDK_OFFSET(0x625EBC0)

namespace Proto
{
	inline static constexpr unsigned int IncreaseFurnitureInteractCountRsp___c_TypeDefinitionIndex = 26202;

	class IncreaseFurnitureInteractCountRsp___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(IncreaseFurnitureInteractCountRsp___c_TypeDefinitionIndex)->GetStaticField(0x12118, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_INCREASEFURNITUREINTERACTCOUNTRSP___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_INCREASEFURNITUREINTERACTCOUNTRSP___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__30_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_INCREASEFURNITUREINTERACTCOUNTRSP___C___CCTOR_B__30_0_OFFSET))(this);
		}
	};
}
