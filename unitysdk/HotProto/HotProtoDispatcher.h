#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ReadOnlySpan_1.h"

namespace HotProto { class ProtoAccessor; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define HOTPROTO_HOTPROTODISPATCHER_CLEAR_OFFSET UNITYSDK_OFFSET(0xA7495D0)
#define HOTPROTO_HOTPROTODISPATCHER_HASHANDLER_OFFSET UNITYSDK_OFFSET(0xA7497B0)
#define HOTPROTO_HOTPROTODISPATCHER_REGISTERRPC_OFFSET UNITYSDK_OFFSET(0xA749920)
#define HOTPROTO_HOTPROTODISPATCHER_REGISTER_OFFSET UNITYSDK_OFFSET(0xA749330)
#define HOTPROTO_HOTPROTODISPATCHER_TRYDISPATCH_OFFSET UNITYSDK_OFFSET(0xA748E90)
#define HOTPROTO_HOTPROTODISPATCHER_UNREGISTERALL_OFFSET UNITYSDK_OFFSET(0xA7496B0)
#define HOTPROTO_HOTPROTODISPATCHER_UNREGISTER_OFFSET UNITYSDK_OFFSET(0xA749B40)
#define HOTPROTO_HOTPROTODISPATCHER__CCTOR_OFFSET UNITYSDK_OFFSET(0xA748DE0)

namespace HotProto
{
	inline static constexpr unsigned int HotProtoDispatcher_TypeDefinitionIndex = 2858;

	class HotProtoDispatcher : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Action_1<::HotProto::ProtoAccessor*>*>*>** StaticGet__rpcHandlers()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Action_1<::HotProto::ProtoAccessor*>*>*>**)Il2CppClass::FromTypeDefinitionIndex(HotProtoDispatcher_TypeDefinitionIndex)->GetStaticField(0xA828, 2);
		}
		static ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::List_1<::System::Action_1<::HotProto::ProtoAccessor*>*>*>** StaticGet__notifyHandlers()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::List_1<::System::Action_1<::HotProto::ProtoAccessor*>*>*>**)Il2CppClass::FromTypeDefinitionIndex(HotProtoDispatcher_TypeDefinitionIndex)->GetStaticField(0xA830, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HOTPROTO_HOTPROTODISPATCHER__CCTOR_OFFSET))();
		}

		static ::System::Boolean TryDispatch(::System::Int32 BEB3EB1483920924, ::System::ReadOnlySpan_1<::System::Byte> BE9BA9B03AEC0405, ::System::UInt32 BE7163C1AC26419C)
		{
			return ((::System::Boolean(*)(::System::Int32, ::System::ReadOnlySpan_1<::System::Byte>, ::System::UInt32))((::PBYTE)hIl2Cpp + HOTPROTO_HOTPROTODISPATCHER_TRYDISPATCH_OFFSET))(BEB3EB1483920924, BE9BA9B03AEC0405, BE7163C1AC26419C);
		}

		static ::System::Void Register(::System::Int32 BEB3EB1483920924, ::System::Action_1<::HotProto::ProtoAccessor*>* FB24A3D5CE80D662)
		{
			return ((::System::Void(*)(::System::Int32, ::System::Action_1<::HotProto::ProtoAccessor*>*))((::PBYTE)hIl2Cpp + HOTPROTO_HOTPROTODISPATCHER_REGISTER_OFFSET))(BEB3EB1483920924, FB24A3D5CE80D662);
		}

		static ::System::Void Clear()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HOTPROTO_HOTPROTODISPATCHER_CLEAR_OFFSET))();
		}

		static ::System::Void UnregisterAll(::System::Int32 BEB3EB1483920924)
		{
			return ((::System::Void(*)(::System::Int32))((::PBYTE)hIl2Cpp + HOTPROTO_HOTPROTODISPATCHER_UNREGISTERALL_OFFSET))(BEB3EB1483920924);
		}

		static ::System::Boolean HasHandler(::System::Int32 BEB3EB1483920924)
		{
			return ((::System::Boolean(*)(::System::Int32))((::PBYTE)hIl2Cpp + HOTPROTO_HOTPROTODISPATCHER_HASHANDLER_OFFSET))(BEB3EB1483920924);
		}

		static ::System::Void RegisterRpc(::System::Int32 BEB3EB1483920924, ::System::UInt32 BE7163C1AC26419C, ::System::Action_1<::HotProto::ProtoAccessor*>* FB24A3D5CE80D662)
		{
			return ((::System::Void(*)(::System::Int32, ::System::UInt32, ::System::Action_1<::HotProto::ProtoAccessor*>*))((::PBYTE)hIl2Cpp + HOTPROTO_HOTPROTODISPATCHER_REGISTERRPC_OFFSET))(BEB3EB1483920924, BE7163C1AC26419C, FB24A3D5CE80D662);
		}

		static ::System::Void Unregister(::System::Int32 BEB3EB1483920924, ::System::Action_1<::HotProto::ProtoAccessor*>* FB24A3D5CE80D662)
		{
			return ((::System::Void(*)(::System::Int32, ::System::Action_1<::HotProto::ProtoAccessor*>*))((::PBYTE)hIl2Cpp + HOTPROTO_HOTPROTODISPATCHER_UNREGISTER_OFFSET))(BEB3EB1483920924, FB24A3D5CE80D662);
		}
	};
}
