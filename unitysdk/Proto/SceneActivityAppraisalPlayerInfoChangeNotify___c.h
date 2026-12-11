#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_SCENEACTIVITYAPPRAISALPLAYERINFOCHANGENOTIFY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6859AC0)
#define PROTO_SCENEACTIVITYAPPRAISALPLAYERINFOCHANGENOTIFY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6859B00)
#define PROTO_SCENEACTIVITYAPPRAISALPLAYERINFOCHANGENOTIFY___C___CCTOR_B__58_0_OFFSET UNITYSDK_OFFSET(0x6859B10)

namespace Proto
{
	inline static constexpr unsigned int SceneActivityAppraisalPlayerInfoChangeNotify___c_TypeDefinitionIndex = 31762;

	class SceneActivityAppraisalPlayerInfoChangeNotify___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(SceneActivityAppraisalPlayerInfoChangeNotify___c_TypeDefinitionIndex)->GetStaticField(0x17810, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYAPPRAISALPLAYERINFOCHANGENOTIFY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYAPPRAISALPLAYERINFOCHANGENOTIFY___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__58_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYAPPRAISALPLAYERINFOCHANGENOTIFY___C___CCTOR_B__58_0_OFFSET))(this);
		}
	};
}
