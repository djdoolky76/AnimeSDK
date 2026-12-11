#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_ONENPCACTIONRECORD___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6429750)
#define PROTO_ONENPCACTIONRECORD___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6429770)
#define PROTO_ONENPCACTIONRECORD___C___CCTOR_B__33_0_OFFSET UNITYSDK_OFFSET(0x6429780)

namespace Proto
{
	inline static constexpr unsigned int OneNpcActionRecord___c_TypeDefinitionIndex = 29609;

	class OneNpcActionRecord___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(OneNpcActionRecord___c_TypeDefinitionIndex)->GetStaticField(0x13E48, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ONENPCACTIONRECORD___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ONENPCACTIONRECORD___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__33_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ONENPCACTIONRECORD___C___CCTOR_B__33_0_OFFSET))(this);
		}
	};
}
