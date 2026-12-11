#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_DELTAGOINGCHAPTER___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xCC84D10)
#define PROTO_DELTAGOINGCHAPTER___C__CTOR_OFFSET UNITYSDK_OFFSET(0xCC84D50)
#define PROTO_DELTAGOINGCHAPTER___C___CCTOR_B__29_0_OFFSET UNITYSDK_OFFSET(0xCC84D60)

namespace Proto
{
	inline static constexpr unsigned int DeltaGoingChapter___c_TypeDefinitionIndex = 15868;

	class DeltaGoingChapter___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(DeltaGoingChapter___c_TypeDefinitionIndex)->GetStaticField(0x10190, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_DELTAGOINGCHAPTER___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DELTAGOINGCHAPTER___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__29_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DELTAGOINGCHAPTER___C___CCTOR_B__29_0_OFFSET))(this);
		}
	};
}
