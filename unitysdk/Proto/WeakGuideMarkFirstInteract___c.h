#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_WEAKGUIDEMARKFIRSTINTERACT___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6A20D20)
#define PROTO_WEAKGUIDEMARKFIRSTINTERACT___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6A20D60)
#define PROTO_WEAKGUIDEMARKFIRSTINTERACT___C___CCTOR_B__45_0_OFFSET UNITYSDK_OFFSET(0x6A20D70)

namespace Proto
{
	inline static constexpr unsigned int WeakGuideMarkFirstInteract___c_TypeDefinitionIndex = 32867;

	class WeakGuideMarkFirstInteract___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(WeakGuideMarkFirstInteract___c_TypeDefinitionIndex)->GetStaticField(0x18FC8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_WEAKGUIDEMARKFIRSTINTERACT___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WEAKGUIDEMARKFIRSTINTERACT___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__45_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WEAKGUIDEMARKFIRSTINTERACT___C___CCTOR_B__45_0_OFFSET))(this);
		}
	};
}
