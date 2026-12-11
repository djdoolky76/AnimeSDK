#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_SCENEENTERMAINISLANDREQ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x71730E0)
#define PROTO_SCENEENTERMAINISLANDREQ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7173120)
#define PROTO_SCENEENTERMAINISLANDREQ___C___CCTOR_B__26_0_OFFSET UNITYSDK_OFFSET(0x7173130)

namespace Proto
{
	inline static constexpr unsigned int SceneEnterMainIslandReq___c_TypeDefinitionIndex = 36172;

	class SceneEnterMainIslandReq___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(SceneEnterMainIslandReq___c_TypeDefinitionIndex)->GetStaticField(0x1CB48, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEENTERMAINISLANDREQ___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEENTERMAINISLANDREQ___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__26_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEENTERMAINISLANDREQ___C___CCTOR_B__26_0_OFFSET))(this);
		}
	};
}
