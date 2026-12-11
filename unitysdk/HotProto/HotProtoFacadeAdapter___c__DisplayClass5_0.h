#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace HotProto { class IHotProtoFacade; }
namespace HotProto { class IHotProtoFacadeFactory; }
namespace HotProto { class ProtoAccessor; }
namespace System { template <typename T> class Action_1; }

#define HOTPROTO_HOTPROTOFACADEADAPTER___C__DISPLAYCLASS5_0__CTOR_OFFSET UNITYSDK_OFFSET(0xB976330)
#define HOTPROTO_HOTPROTOFACADEADAPTER___C__DISPLAYCLASS5_0__REGISTERRPC_B__0_OFFSET UNITYSDK_OFFSET(0xB976420)

namespace HotProto
{
	inline static constexpr unsigned int HotProtoFacadeAdapter___c__DisplayClass5_0_TypeDefinitionIndex = 9556;

	class HotProtoFacadeAdapter___c__DisplayClass5_0 : public ::System::Object
	{
	public:
		::System::Action_1<::HotProto::IHotProtoFacade*>* handler; // 0x10
		::HotProto::IHotProtoFacadeFactory* factory; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HOTPROTO_HOTPROTOFACADEADAPTER___C__DISPLAYCLASS5_0__CTOR_OFFSET))(this);
		}

		::System::Void _RegisterRpc_b__0(::HotProto::ProtoAccessor* F2ADF63004A0E372)
		{
			return ((::System::Void(*)(::PVOID, ::HotProto::ProtoAccessor*))((::PBYTE)hIl2Cpp + HOTPROTO_HOTPROTOFACADEADAPTER___C__DISPLAYCLASS5_0__REGISTERRPC_B__0_OFFSET))(this, F2ADF63004A0E372);
		}
	};
}
