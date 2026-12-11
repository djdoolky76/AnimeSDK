#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_SCENEENTERMAINISLANDRSP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x71E0C20)
#define PROTO_SCENEENTERMAINISLANDRSP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x71E0C60)
#define PROTO_SCENEENTERMAINISLANDRSP___C___CCTOR_B__30_0_OFFSET UNITYSDK_OFFSET(0x71E0C70)

namespace Proto
{
	inline static constexpr unsigned int SceneEnterMainIslandRsp___c_TypeDefinitionIndex = 36464;

	class SceneEnterMainIslandRsp___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(SceneEnterMainIslandRsp___c_TypeDefinitionIndex)->GetStaticField(0x1D048, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEENTERMAINISLANDRSP___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEENTERMAINISLANDRSP___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__30_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEENTERMAINISLANDRSP___C___CCTOR_B__30_0_OFFSET))(this);
		}
	};
}
