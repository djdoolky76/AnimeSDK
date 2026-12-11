#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_PASSERBYCHANGENOTIFY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x61F96D0)
#define PROTO_PASSERBYCHANGENOTIFY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x61F9710)
#define PROTO_PASSERBYCHANGENOTIFY___C___CCTOR_B__38_0_OFFSET UNITYSDK_OFFSET(0x61F9720)

namespace Proto
{
	inline static constexpr unsigned int PasserByChangeNotify___c_TypeDefinitionIndex = 26027;

	class PasserByChangeNotify___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PasserByChangeNotify___c_TypeDefinitionIndex)->GetStaticField(0x118E8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PASSERBYCHANGENOTIFY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYCHANGENOTIFY___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__38_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYCHANGENOTIFY___C___CCTOR_B__38_0_OFFSET))(this);
		}
	};
}
