#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_HAIRDYEITEMIDCOUNT___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x71C4BD0)
#define PROTO_HAIRDYEITEMIDCOUNT___C__CTOR_OFFSET UNITYSDK_OFFSET(0x71C4C10)
#define PROTO_HAIRDYEITEMIDCOUNT___C___CCTOR_B__33_0_OFFSET UNITYSDK_OFFSET(0x71C4C20)

namespace Proto
{
	inline static constexpr unsigned int HairDyeItemIdCount___c_TypeDefinitionIndex = 36381;

	class HairDyeItemIdCount___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(HairDyeItemIdCount___c_TypeDefinitionIndex)->GetStaticField(0x1CF28, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_HAIRDYEITEMIDCOUNT___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEITEMIDCOUNT___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__33_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEITEMIDCOUNT___C___CCTOR_B__33_0_OFFSET))(this);
		}
	};
}
