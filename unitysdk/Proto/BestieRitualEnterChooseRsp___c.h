#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_BESTIERITUALENTERCHOOSERSP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x69BD080)
#define PROTO_BESTIERITUALENTERCHOOSERSP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x69BD0C0)
#define PROTO_BESTIERITUALENTERCHOOSERSP___C___CCTOR_B__30_0_OFFSET UNITYSDK_OFFSET(0x69BD0D0)

namespace Proto
{
	inline static constexpr unsigned int BestieRitualEnterChooseRsp___c_TypeDefinitionIndex = 32620;

	class BestieRitualEnterChooseRsp___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(BestieRitualEnterChooseRsp___c_TypeDefinitionIndex)->GetStaticField(0x186E8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALENTERCHOOSERSP___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALENTERCHOOSERSP___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__30_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALENTERCHOOSERSP___C___CCTOR_B__30_0_OFFSET))(this);
		}
	};
}
