#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_GETSCENEALLUGCBLOCKSRSP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7393630)
#define PROTO_GETSCENEALLUGCBLOCKSRSP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7393670)
#define PROTO_GETSCENEALLUGCBLOCKSRSP___C___CCTOR_B__42_0_OFFSET UNITYSDK_OFFSET(0x7393680)

namespace Proto
{
	inline static constexpr unsigned int GetSceneAllUgcBlocksRsp___c_TypeDefinitionIndex = 37092;

	class GetSceneAllUgcBlocksRsp___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(GetSceneAllUgcBlocksRsp___c_TypeDefinitionIndex)->GetStaticField(0x1DDA0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_GETSCENEALLUGCBLOCKSRSP___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETSCENEALLUGCBLOCKSRSP___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__42_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETSCENEALLUGCBLOCKSRSP___C___CCTOR_B__42_0_OFFSET))(this);
		}
	};
}
