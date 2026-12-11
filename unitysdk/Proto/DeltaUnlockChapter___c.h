#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_DELTAUNLOCKCHAPTER___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xB6E09D0)
#define PROTO_DELTAUNLOCKCHAPTER___C__CTOR_OFFSET UNITYSDK_OFFSET(0xB6E0A10)
#define PROTO_DELTAUNLOCKCHAPTER___C___CCTOR_B__33_0_OFFSET UNITYSDK_OFFSET(0xB6E0A20)

namespace Proto
{
	inline static constexpr unsigned int DeltaUnlockChapter___c_TypeDefinitionIndex = 8420;

	class DeltaUnlockChapter___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(DeltaUnlockChapter___c_TypeDefinitionIndex)->GetStaticField(0xC850, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_DELTAUNLOCKCHAPTER___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DELTAUNLOCKCHAPTER___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__33_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DELTAUNLOCKCHAPTER___C___CCTOR_B__33_0_OFFSET))(this);
		}
	};
}
