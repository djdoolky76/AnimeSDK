#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_MAINLANDNAMENOTIFY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6E55520)
#define PROTO_MAINLANDNAMENOTIFY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6E55560)
#define PROTO_MAINLANDNAMENOTIFY___C___CCTOR_B__34_0_OFFSET UNITYSDK_OFFSET(0x6E55570)

namespace Proto
{
	inline static constexpr unsigned int MainLandNameNotify___c_TypeDefinitionIndex = 34839;

	class MainLandNameNotify___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(MainLandNameNotify___c_TypeDefinitionIndex)->GetStaticField(0x1B1F8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_MAINLANDNAMENOTIFY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAINLANDNAMENOTIFY___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__34_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAINLANDNAMENOTIFY___C___CCTOR_B__34_0_OFFSET))(this);
		}
	};
}
