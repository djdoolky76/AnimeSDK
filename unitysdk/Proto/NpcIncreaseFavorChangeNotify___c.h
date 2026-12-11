#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_NPCINCREASEFAVORCHANGENOTIFY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x67E9600)
#define PROTO_NPCINCREASEFAVORCHANGENOTIFY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x67E9640)
#define PROTO_NPCINCREASEFAVORCHANGENOTIFY___C___CCTOR_B__38_0_OFFSET UNITYSDK_OFFSET(0x67E9650)

namespace Proto
{
	inline static constexpr unsigned int NpcIncreaseFavorChangeNotify___c_TypeDefinitionIndex = 26612;

	class NpcIncreaseFavorChangeNotify___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NpcIncreaseFavorChangeNotify___c_TypeDefinitionIndex)->GetStaticField(0x17078, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCINCREASEFAVORCHANGENOTIFY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCINCREASEFAVORCHANGENOTIFY___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__38_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCINCREASEFAVORCHANGENOTIFY___C___CCTOR_B__38_0_OFFSET))(this);
		}
	};
}
