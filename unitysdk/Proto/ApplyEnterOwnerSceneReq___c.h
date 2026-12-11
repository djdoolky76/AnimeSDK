#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_APPLYENTEROWNERSCENEREQ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x62B9C80)
#define PROTO_APPLYENTEROWNERSCENEREQ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x62B9CC0)
#define PROTO_APPLYENTEROWNERSCENEREQ___C___CCTOR_B__38_0_OFFSET UNITYSDK_OFFSET(0x62B9CD0)

namespace Proto
{
	inline static constexpr unsigned int ApplyEnterOwnerSceneReq___c_TypeDefinitionIndex = 26423;

	class ApplyEnterOwnerSceneReq___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ApplyEnterOwnerSceneReq___c_TypeDefinitionIndex)->GetStaticField(0x11EC0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_APPLYENTEROWNERSCENEREQ___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPLYENTEROWNERSCENEREQ___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__38_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPLYENTEROWNERSCENEREQ___C___CCTOR_B__38_0_OFFSET))(this);
		}
	};
}
