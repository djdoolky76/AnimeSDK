#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_STARENTRYDATA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x68265E0)
#define PROTO_STARENTRYDATA___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6826620)
#define PROTO_STARENTRYDATA___C___CCTOR_B__49_0_OFFSET UNITYSDK_OFFSET(0x6826630)

namespace Proto
{
	inline static constexpr unsigned int StarEntryData___c_TypeDefinitionIndex = 26725;

	class StarEntryData___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(StarEntryData___c_TypeDefinitionIndex)->GetStaticField(0x171F0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_STARENTRYDATA___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARENTRYDATA___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__49_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARENTRYDATA___C___CCTOR_B__49_0_OFFSET))(this);
		}
	};
}
