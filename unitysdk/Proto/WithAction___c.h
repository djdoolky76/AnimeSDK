#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_WITHACTION___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6383060)
#define PROTO_WITHACTION___C__CTOR_OFFSET UNITYSDK_OFFSET(0x63830A0)
#define PROTO_WITHACTION___C___CCTOR_B__33_0_OFFSET UNITYSDK_OFFSET(0x63830B0)

namespace Proto
{
	inline static constexpr unsigned int WithAction___c_TypeDefinitionIndex = 29222;

	class WithAction___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(WithAction___c_TypeDefinitionIndex)->GetStaticField(0x13008, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_WITHACTION___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WITHACTION___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__33_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WITHACTION___C___CCTOR_B__33_0_OFFSET))(this);
		}
	};
}
