#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_SCENEACTIVITYCHEERVALUECHANGENOTIFY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x708DFD0)
#define PROTO_SCENEACTIVITYCHEERVALUECHANGENOTIFY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x708E010)
#define PROTO_SCENEACTIVITYCHEERVALUECHANGENOTIFY___C___CCTOR_B__34_0_OFFSET UNITYSDK_OFFSET(0x708E020)

namespace Proto
{
	inline static constexpr unsigned int SceneActivityCheerValueChangeNotify___c_TypeDefinitionIndex = 35667;

	class SceneActivityCheerValueChangeNotify___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(SceneActivityCheerValueChangeNotify___c_TypeDefinitionIndex)->GetStaticField(0x1C228, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYCHEERVALUECHANGENOTIFY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYCHEERVALUECHANGENOTIFY___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__34_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYCHEERVALUECHANGENOTIFY___C___CCTOR_B__34_0_OFFSET))(this);
		}
	};
}
