#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_MEMORYU64CELLSMAP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6822560)
#define PROTO_MEMORYU64CELLSMAP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6822580)
#define PROTO_MEMORYU64CELLSMAP___C___CCTOR_B__29_0_OFFSET UNITYSDK_OFFSET(0x6822590)

namespace Proto
{
	inline static constexpr unsigned int MemoryU64CellsMap___c_TypeDefinitionIndex = 26716;

	class MemoryU64CellsMap___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(MemoryU64CellsMap___c_TypeDefinitionIndex)->GetStaticField(0x17048, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_MEMORYU64CELLSMAP___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MEMORYU64CELLSMAP___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__29_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MEMORYU64CELLSMAP___C___CCTOR_B__29_0_OFFSET))(this);
		}
	};
}
