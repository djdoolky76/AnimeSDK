#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_MEMORYI32CELL___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x8048B00)
#define PROTO_MEMORYI32CELL___C__CTOR_OFFSET UNITYSDK_OFFSET(0x8048B40)
#define PROTO_MEMORYI32CELL___C___CCTOR_B__33_0_OFFSET UNITYSDK_OFFSET(0x8048B50)

namespace Proto
{
	inline static constexpr unsigned int MemoryI32Cell___c_TypeDefinitionIndex = 40463;

	class MemoryI32Cell___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(MemoryI32Cell___c_TypeDefinitionIndex)->GetStaticField(0x20668, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_MEMORYI32CELL___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MEMORYI32CELL___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__33_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MEMORYI32CELL___C___CCTOR_B__33_0_OFFSET))(this);
		}
	};
}
