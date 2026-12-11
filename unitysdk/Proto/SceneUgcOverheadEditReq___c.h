#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_SCENEUGCOVERHEADEDITREQ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6AD6AD0)
#define PROTO_SCENEUGCOVERHEADEDITREQ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6AD6B10)
#define PROTO_SCENEUGCOVERHEADEDITREQ___C___CCTOR_B__42_0_OFFSET UNITYSDK_OFFSET(0x6AD6B20)

namespace Proto
{
	inline static constexpr unsigned int SceneUgcOverheadEditReq___c_TypeDefinitionIndex = 33312;

	class SceneUgcOverheadEditReq___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(SceneUgcOverheadEditReq___c_TypeDefinitionIndex)->GetStaticField(0x19338, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEUGCOVERHEADEDITREQ___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCOVERHEADEDITREQ___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__42_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCOVERHEADEDITREQ___C___CCTOR_B__42_0_OFFSET))(this);
		}
	};
}
