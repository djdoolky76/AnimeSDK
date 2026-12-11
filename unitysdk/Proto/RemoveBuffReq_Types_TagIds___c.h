#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_REMOVEBUFFREQ_TYPES_TAGIDS___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6654DA0)
#define PROTO_REMOVEBUFFREQ_TYPES_TAGIDS___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6654DE0)
#define PROTO_REMOVEBUFFREQ_TYPES_TAGIDS___C___CCTOR_B__29_0_OFFSET UNITYSDK_OFFSET(0x6654DF0)

namespace Proto
{
	inline static constexpr unsigned int RemoveBuffReq_Types_TagIds___c_TypeDefinitionIndex = 30844;

	class RemoveBuffReq_Types_TagIds___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(RemoveBuffReq_Types_TagIds___c_TypeDefinitionIndex)->GetStaticField(0x16210, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_REMOVEBUFFREQ_TYPES_TAGIDS___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REMOVEBUFFREQ_TYPES_TAGIDS___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__29_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REMOVEBUFFREQ_TYPES_TAGIDS___C___CCTOR_B__29_0_OFFSET))(this);
		}
	};
}
