#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_CHOOSEGALAXYTYPENOTIFY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7C1DB40)
#define PROTO_CHOOSEGALAXYTYPENOTIFY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7C1DB60)
#define PROTO_CHOOSEGALAXYTYPENOTIFY___C___CCTOR_B__30_0_OFFSET UNITYSDK_OFFSET(0x7C1DB70)

namespace Proto
{
	inline static constexpr unsigned int ChooseGalaxyTypeNotify___c_TypeDefinitionIndex = 38291;

	class ChooseGalaxyTypeNotify___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ChooseGalaxyTypeNotify___c_TypeDefinitionIndex)->GetStaticField(0x1EA48, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CHOOSEGALAXYTYPENOTIFY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHOOSEGALAXYTYPENOTIFY___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__30_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHOOSEGALAXYTYPENOTIFY___C___CCTOR_B__30_0_OFFSET))(this);
		}
	};
}
