#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoUsingMask.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T1, typename T2, typename T3> class Func_3; }

#define PROTO_PROTOMESSAGEBASE_ADDUSINGMASKNONRECURRENT_OFFSET UNITYSDK_OFFSET(0x74807E0)
#define PROTO_PROTOMESSAGEBASE_ADDUSINGMASKNONRECURSIVE_OFFSET UNITYSDK_OFFSET(0x7480BD0)
#define PROTO_PROTOMESSAGEBASE_ADDUSINGMASK_OFFSET UNITYSDK_OFFSET(0x7480B00)
#define PROTO_PROTOMESSAGEBASE_BEFORECLEAR_OFFSET UNITYSDK_OFFSET(0x7473120)
#define PROTO_PROTOMESSAGEBASE_CHECKINPOOL_OFFSET UNITYSDK_OFFSET(0x74737A0)
#define PROTO_PROTOMESSAGEBASE_DELUSINGMASKNONRECURRENT_OFFSET UNITYSDK_OFFSET(0x74802C0)
#define PROTO_PROTOMESSAGEBASE_DELUSINGMASKNONRECURSIVE_OFFSET UNITYSDK_OFFSET(0x74806B0)
#define PROTO_PROTOMESSAGEBASE_DELUSINGMASK_OFFSET UNITYSDK_OFFSET(0x7480550)
#define PROTO_PROTOMESSAGEBASE_DETACHUSINGMASK_OFFSET UNITYSDK_OFFSET(0x7480220)
#define PROTO_PROTOMESSAGEBASE_GET_GENERATION_OFFSET UNITYSDK_OFFSET(0x7480520)
#define PROTO_PROTOMESSAGEBASE_GET_USINGMASK_OFFSET UNITYSDK_OFFSET(0x7480530)
#define PROTO_PROTOMESSAGEBASE_MASKAND_OFFSET UNITYSDK_OFFSET(0x7480A30)
#define PROTO_PROTOMESSAGEBASE_PROTO_IPROTOOBJPOOLUSINGMASK_GET_ALLOCATEFROMPOOL_OFFSET UNITYSDK_OFFSET(0x7480540)
#define PROTO_PROTOMESSAGEBASE_PROTO_IPROTOOBJPOOLUSINGMASK_GET_INPOOL_OFFSET UNITYSDK_OFFSET(0x7480A50)
#define PROTO_PROTOMESSAGEBASE_PROTO_IPROTOOBJPOOLUSINGMASK_GET_USING_OFFSET UNITYSDK_OFFSET(0x7480A70)
#define PROTO_PROTOMESSAGEBASE_PROTO_IPROTOOBJPOOLUSINGMASK_SET_ALLOCATEFROMPOOL_OFFSET UNITYSDK_OFFSET(0x7480A40)
#define PROTO_PROTOMESSAGEBASE_PROTO_IPROTOOBJPOOLUSINGMASK_SET_INPOOL_OFFSET UNITYSDK_OFFSET(0x7480A60)
#define PROTO_PROTOMESSAGEBASE_SET_USINGMASK_OFFSET UNITYSDK_OFFSET(0x7480C70)
#define PROTO_PROTOMESSAGEBASE__CCTOR_OFFSET UNITYSDK_OFFSET(0x7480C80)
#define PROTO_PROTOMESSAGEBASE__CTOR_OFFSET UNITYSDK_OFFSET(0x74734F0)

namespace Proto
{
	inline static constexpr unsigned int ProtoMessageBase_TypeDefinitionIndex = 37581;

	class ProtoMessageBase : public ::System::Object
	{
	public:
		static ::System::Func_3<::Proto::ProtoMessageBase*, ::Proto::ProtoUsingMask, ::System::Boolean>** StaticGet_AddUsingMaskAction()
		{
			return (::System::Func_3<::Proto::ProtoMessageBase*, ::Proto::ProtoUsingMask, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(ProtoMessageBase_TypeDefinitionIndex)->GetStaticField(0x1E480, 2);
		}
		static ::System::Func_3<::Proto::ProtoMessageBase*, ::Proto::ProtoUsingMask, ::System::Boolean>** StaticGet_DelUsingMaskAction()
		{
			return (::System::Func_3<::Proto::ProtoMessageBase*, ::Proto::ProtoUsingMask, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(ProtoMessageBase_TypeDefinitionIndex)->GetStaticField(0x1E488, 2);
		}
		::System::UInt32 _generation; // 0x10
		::System::UInt16 _autoRefCount; // 0x14
		::System::Boolean _Proto_IProtoObjPoolUsingMask_AllocateFromPool_k__BackingField; // 0x16
		::System::Boolean WasNew; // 0x17
		::Proto::ProtoUsingMask _UsingMask_k__BackingField; // 0x18
		::System::Boolean _Proto_IProtoObjPoolUsingMask_InPool_k__BackingField; // 0x19

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PROTOMESSAGEBASE__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PROTOMESSAGEBASE__CCTOR_OFFSET))();
		}

		::System::Void DetachUsingMask(::Proto::ProtoUsingMask FA69CB9DC0515936)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ProtoUsingMask))((::PBYTE)hIl2Cpp + PROTO_PROTOMESSAGEBASE_DETACHUSINGMASK_OFFSET))(this, FA69CB9DC0515936);
		}

		::System::UInt32 get_Generation()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PROTOMESSAGEBASE_GET_GENERATION_OFFSET))(this);
		}

		::Proto::ProtoUsingMask get_UsingMask()
		{
			return ((::Proto::ProtoUsingMask(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PROTOMESSAGEBASE_GET_USINGMASK_OFFSET))(this);
		}

		::System::Void BeforeClear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PROTOMESSAGEBASE_BEFORECLEAR_OFFSET))(this);
		}

		::System::Boolean Proto_IProtoObjPoolUsingMask_get_AllocateFromPool()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PROTOMESSAGEBASE_PROTO_IPROTOOBJPOOLUSINGMASK_GET_ALLOCATEFROMPOOL_OFFSET))(this);
		}

		::System::Void DelUsingMask(::Proto::ProtoUsingMask FA69CB9DC0515936)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ProtoUsingMask))((::PBYTE)hIl2Cpp + PROTO_PROTOMESSAGEBASE_DELUSINGMASK_OFFSET))(this, FA69CB9DC0515936);
		}

		::System::Void CheckInPool()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PROTOMESSAGEBASE_CHECKINPOOL_OFFSET))(this);
		}

		::System::Void DelUsingMaskNonRecursive(::Proto::ProtoUsingMask FA69CB9DC0515936)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ProtoUsingMask))((::PBYTE)hIl2Cpp + PROTO_PROTOMESSAGEBASE_DELUSINGMASKNONRECURSIVE_OFFSET))(this, FA69CB9DC0515936);
		}

		static ::System::Boolean AddUsingMaskNonRecurrent(::Proto::ProtoMessageBase* F07B6055D5A1CF3E, ::Proto::ProtoUsingMask FA69CB9DC0515936)
		{
			return ((::System::Boolean(*)(::Proto::ProtoMessageBase*, ::Proto::ProtoUsingMask))((::PBYTE)hIl2Cpp + PROTO_PROTOMESSAGEBASE_ADDUSINGMASKNONRECURRENT_OFFSET))(F07B6055D5A1CF3E, FA69CB9DC0515936);
		}

		::System::Void Proto_IProtoObjPoolUsingMask_set_AllocateFromPool(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_PROTOMESSAGEBASE_PROTO_IPROTOOBJPOOLUSINGMASK_SET_ALLOCATEFROMPOOL_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Proto_IProtoObjPoolUsingMask_get_InPool()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PROTOMESSAGEBASE_PROTO_IPROTOOBJPOOLUSINGMASK_GET_INPOOL_OFFSET))(this);
		}

		::System::Void Proto_IProtoObjPoolUsingMask_set_InPool(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_PROTOMESSAGEBASE_PROTO_IPROTOOBJPOOLUSINGMASK_SET_INPOOL_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Proto_IProtoObjPoolUsingMask_get_Using()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PROTOMESSAGEBASE_PROTO_IPROTOOBJPOOLUSINGMASK_GET_USING_OFFSET))(this);
		}

		::System::Void AddUsingMask(::Proto::ProtoUsingMask FA69CB9DC0515936)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ProtoUsingMask))((::PBYTE)hIl2Cpp + PROTO_PROTOMESSAGEBASE_ADDUSINGMASK_OFFSET))(this, FA69CB9DC0515936);
		}

		::System::Void AddUsingMaskNonRecursive(::Proto::ProtoUsingMask FA69CB9DC0515936)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ProtoUsingMask))((::PBYTE)hIl2Cpp + PROTO_PROTOMESSAGEBASE_ADDUSINGMASKNONRECURSIVE_OFFSET))(this, FA69CB9DC0515936);
		}

		static ::System::Boolean DelUsingMaskNonRecurrent(::Proto::ProtoMessageBase* F07B6055D5A1CF3E, ::Proto::ProtoUsingMask FA69CB9DC0515936)
		{
			return ((::System::Boolean(*)(::Proto::ProtoMessageBase*, ::Proto::ProtoUsingMask))((::PBYTE)hIl2Cpp + PROTO_PROTOMESSAGEBASE_DELUSINGMASKNONRECURRENT_OFFSET))(F07B6055D5A1CF3E, FA69CB9DC0515936);
		}

		::System::Void set_UsingMask(::Proto::ProtoUsingMask E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ProtoUsingMask))((::PBYTE)hIl2Cpp + PROTO_PROTOMESSAGEBASE_SET_USINGMASK_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::ProtoUsingMask MaskAnd(::Proto::ProtoUsingMask FA69CB9DC0515936)
		{
			return ((::Proto::ProtoUsingMask(*)(::PVOID, ::Proto::ProtoUsingMask))((::PBYTE)hIl2Cpp + PROTO_PROTOMESSAGEBASE_MASKAND_OFFSET))(this, FA69CB9DC0515936);
		}
	};
}
