#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_SCENEACTIVITYCHEERREQ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x627C220)
#define PROTO_SCENEACTIVITYCHEERREQ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x627C260)
#define PROTO_SCENEACTIVITYCHEERREQ___C___CCTOR_B__26_0_OFFSET UNITYSDK_OFFSET(0x627C270)

namespace Proto
{
	inline static constexpr unsigned int SceneActivityCheerReq___c_TypeDefinitionIndex = 26278;

	class SceneActivityCheerReq___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(SceneActivityCheerReq___c_TypeDefinitionIndex)->GetStaticField(0x12230, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYCHEERREQ___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYCHEERREQ___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__26_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYCHEERREQ___C___CCTOR_B__26_0_OFFSET))(this);
		}
	};
}
