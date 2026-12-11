#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_GETSCENEALLUGCBLOCKSREQ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x64C6A80)
#define PROTO_GETSCENEALLUGCBLOCKSREQ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x64C6AC0)
#define PROTO_GETSCENEALLUGCBLOCKSREQ___C___CCTOR_B__30_0_OFFSET UNITYSDK_OFFSET(0x64C6AD0)

namespace Proto
{
	inline static constexpr unsigned int GetSceneAllUgcBlocksReq___c_TypeDefinitionIndex = 29833;

	class GetSceneAllUgcBlocksReq___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(GetSceneAllUgcBlocksReq___c_TypeDefinitionIndex)->GetStaticField(0x14668, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_GETSCENEALLUGCBLOCKSREQ___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETSCENEALLUGCBLOCKSREQ___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__30_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETSCENEALLUGCBLOCKSREQ___C___CCTOR_B__30_0_OFFSET))(this);
		}
	};
}
