#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace HotProto { class IHotProtoFacade; }
namespace HotProto { class IHotProtoFacadeFactory; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define HOTPROTO_HOTPROTOFACADEADAPTER_REGISTERRPC_OFFSET UNITYSDK_OFFSET(0xB976160)
#define HOTPROTO_HOTPROTOFACADEADAPTER_REGISTER_OFFSET UNITYSDK_OFFSET(0xB975A80)
#define HOTPROTO_HOTPROTOFACADEADAPTER_UNREGISTERALL_OFFSET UNITYSDK_OFFSET(0xB975F30)
#define HOTPROTO_HOTPROTOFACADEADAPTER_UNREGISTER_OFFSET UNITYSDK_OFFSET(0xB9755A0)
#define HOTPROTO_HOTPROTOFACADEADAPTER__CCTOR_OFFSET UNITYSDK_OFFSET(0xB975520)

namespace HotProto
{
	inline static constexpr unsigned int HotProtoFacadeAdapter_TypeDefinitionIndex = 9557;

	class HotProtoFacadeAdapter : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::List_1<::System::Object*>*>** StaticGet__bindings()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::List_1<::System::Object*>*>**)Il2CppClass::FromTypeDefinitionIndex(HotProtoFacadeAdapter_TypeDefinitionIndex)->GetStaticField(0xCC58, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HOTPROTO_HOTPROTOFACADEADAPTER__CCTOR_OFFSET))();
		}

		static ::System::Void Unregister(::HotProto::IHotProtoFacadeFactory* B10EB17492707616, ::System::Action_1<::HotProto::IHotProtoFacade*>* FB24A3D5CE80D662)
		{
			return ((::System::Void(*)(::HotProto::IHotProtoFacadeFactory*, ::System::Action_1<::HotProto::IHotProtoFacade*>*))((::PBYTE)hIl2Cpp + HOTPROTO_HOTPROTOFACADEADAPTER_UNREGISTER_OFFSET))(B10EB17492707616, FB24A3D5CE80D662);
		}

		static ::System::Void Register(::HotProto::IHotProtoFacadeFactory* B10EB17492707616, ::System::Action_1<::HotProto::IHotProtoFacade*>* FB24A3D5CE80D662)
		{
			return ((::System::Void(*)(::HotProto::IHotProtoFacadeFactory*, ::System::Action_1<::HotProto::IHotProtoFacade*>*))((::PBYTE)hIl2Cpp + HOTPROTO_HOTPROTOFACADEADAPTER_REGISTER_OFFSET))(B10EB17492707616, FB24A3D5CE80D662);
		}

		static ::System::Void UnregisterAll(::System::Int32 BEB3EB1483920924)
		{
			return ((::System::Void(*)(::System::Int32))((::PBYTE)hIl2Cpp + HOTPROTO_HOTPROTOFACADEADAPTER_UNREGISTERALL_OFFSET))(BEB3EB1483920924);
		}

		static ::System::Void RegisterRpc(::HotProto::IHotProtoFacadeFactory* B10EB17492707616, ::System::UInt32 BE7163C1AC26419C, ::System::Action_1<::HotProto::IHotProtoFacade*>* FB24A3D5CE80D662)
		{
			return ((::System::Void(*)(::HotProto::IHotProtoFacadeFactory*, ::System::UInt32, ::System::Action_1<::HotProto::IHotProtoFacade*>*))((::PBYTE)hIl2Cpp + HOTPROTO_HOTPROTOFACADEADAPTER_REGISTERRPC_OFFSET))(B10EB17492707616, BE7163C1AC26419C, FB24A3D5CE80D662);
		}
	};
}
