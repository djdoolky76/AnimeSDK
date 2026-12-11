#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_ALLOCATEAFFAIRPARAM___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x66D73D0)
#define PROTO_ALLOCATEAFFAIRPARAM___C__CTOR_OFFSET UNITYSDK_OFFSET(0x66D7410)
#define PROTO_ALLOCATEAFFAIRPARAM___C___CCTOR_B__34_0_OFFSET UNITYSDK_OFFSET(0x66D7420)

namespace Proto
{
	inline static constexpr unsigned int AllocateAffairParam___c_TypeDefinitionIndex = 31085;

	class AllocateAffairParam___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(AllocateAffairParam___c_TypeDefinitionIndex)->GetStaticField(0x16548, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ALLOCATEAFFAIRPARAM___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLOCATEAFFAIRPARAM___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__34_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLOCATEAFFAIRPARAM___C___CCTOR_B__34_0_OFFSET))(this);
		}
	};
}
