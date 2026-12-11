#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace HotProto { class IHotProtoFacade; }
namespace HotProto { class IHotProtoFacadeFactory; }
namespace HotProto { class ProtoAccessor; }
namespace System { template <typename T> class Action_1; }

#define HOTPROTO_HOTPROTOFACADEADAPTER_BINDING__CTOR_OFFSET UNITYSDK_OFFSET(0xB975F20)

namespace HotProto
{
	inline static constexpr unsigned int HotProtoFacadeAdapter_Binding_TypeDefinitionIndex = 9554;

	class HotProtoFacadeAdapter_Binding : public ::System::Object
	{
	public:
		::HotProto::IHotProtoFacadeFactory* Factory; // 0x10
		::System::Action_1<::HotProto::ProtoAccessor*>* AccessorHandler; // 0x18
		::System::Action_1<::HotProto::IHotProtoFacade*>* Handler; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HOTPROTO_HOTPROTOFACADEADAPTER_BINDING__CTOR_OFFSET))(this);
		}
	};
}
