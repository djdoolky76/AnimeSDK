#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Type; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define PROTO_PROTOALLTYPES_GETTYPES_OFFSET UNITYSDK_OFFSET(0xCF3BC20)

namespace Proto
{
	inline static constexpr unsigned int ProtoAllTypes_TypeDefinitionIndex = 16879;

	class ProtoAllTypes : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Type*>* GetTypes()
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Type*>*(*)())((::PBYTE)hIl2Cpp + PROTO_PROTOALLTYPES_GETTYPES_OFFSET))();
		}
	};
}
