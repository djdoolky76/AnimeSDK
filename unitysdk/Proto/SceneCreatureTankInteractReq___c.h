#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_SCENECREATURETANKINTERACTREQ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x70F07E0)
#define PROTO_SCENECREATURETANKINTERACTREQ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x70F0820)
#define PROTO_SCENECREATURETANKINTERACTREQ___C___CCTOR_B__34_0_OFFSET UNITYSDK_OFFSET(0x70F0830)

namespace Proto
{
	inline static constexpr unsigned int SceneCreatureTankInteractReq___c_TypeDefinitionIndex = 35861;

	class SceneCreatureTankInteractReq___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(SceneCreatureTankInteractReq___c_TypeDefinitionIndex)->GetStaticField(0x1C770, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SCENECREATURETANKINTERACTREQ___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENECREATURETANKINTERACTREQ___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__34_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENECREATURETANKINTERACTREQ___C___CCTOR_B__34_0_OFFSET))(this);
		}
	};
}
