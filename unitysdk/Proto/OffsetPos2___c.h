#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_OFFSETPOS2___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x61ED050)
#define PROTO_OFFSETPOS2___C__CTOR_OFFSET UNITYSDK_OFFSET(0x61ED070)
#define PROTO_OFFSETPOS2___C___CCTOR_B__33_0_OFFSET UNITYSDK_OFFSET(0x61ED080)

namespace Proto
{
	inline static constexpr unsigned int OffsetPos2___c_TypeDefinitionIndex = 25991;

	class OffsetPos2___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(OffsetPos2___c_TypeDefinitionIndex)->GetStaticField(0x118B8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_OFFSETPOS2___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_OFFSETPOS2___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__33_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_OFFSETPOS2___C___CCTOR_B__33_0_OFFSET))(this);
		}
	};
}
