#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Delegate; }
namespace System { class Exception; }
namespace System { class Type; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Collections::Generic { template <typename T> class Stack_1; }

#define MIHOYO_HYG_EVENTS_HEVENTBASE_ADDHANDLER_OFFSET UNITYSDK_OFFSET(0xC6F3AB0)
#define MIHOYO_HYG_EVENTS_HEVENTBASE_ADDINTERNAL_OFFSET UNITYSDK_OFFSET(0xC6F4430)
#define MIHOYO_HYG_EVENTS_HEVENTBASE_BEGINUSINGBUFFER_1_OFFSET UNITYSDK_OFFSET(0xC6F4080)
#define MIHOYO_HYG_EVENTS_HEVENTBASE_BEGINUSINGBUFFER_OFFSET UNITYSDK_OFFSET(0xC6F3E50)
#define MIHOYO_HYG_EVENTS_HEVENTBASE_CLEARINTERNAL_OFFSET UNITYSDK_OFFSET(0xC6F3CE0)
#define MIHOYO_HYG_EVENTS_HEVENTBASE_CLEAR_OFFSET UNITYSDK_OFFSET(0xC6F3B90)
#define MIHOYO_HYG_EVENTS_HEVENTBASE_CONTAINSINTERNAL_OFFSET UNITYSDK_OFFSET(0xC6F4760)
#define MIHOYO_HYG_EVENTS_HEVENTBASE_ENDUSINGBUFFER_OFFSET UNITYSDK_OFFSET(0xC6F4840)
#define MIHOYO_HYG_EVENTS_HEVENTBASE_GET_HANDLERCOUNT_OFFSET UNITYSDK_OFFSET(0xC6F4830)
#define MIHOYO_HYG_EVENTS_HEVENTBASE_LOGEXCEPTIONDURINGBROADCAST_OFFSET UNITYSDK_OFFSET(0xC6F4240)
#define MIHOYO_HYG_EVENTS_HEVENTBASE_REMOVEHANDLER_OFFSET UNITYSDK_OFFSET(0xC6F3D90)
#define MIHOYO_HYG_EVENTS_HEVENTBASE_REMOVEINTERNAL_OFFSET UNITYSDK_OFFSET(0xC6F45E0)
#define MIHOYO_HYG_EVENTS_HEVENTBASE__CCTOR_OFFSET UNITYSDK_OFFSET(0xC6F49E0)
#define MIHOYO_HYG_EVENTS_HEVENTBASE__CTOR_OFFSET UNITYSDK_OFFSET(0xC6F4230)

namespace miHoYo::HYG::Events
{
	inline static constexpr unsigned int HEventBase_TypeDefinitionIndex = 13892;

	class HEventBase : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::Stack_1<::System::Collections::Generic::List_1<::System::Delegate*>*>** StaticGet_Buffers()
		{
			return (::System::Collections::Generic::Stack_1<::System::Collections::Generic::List_1<::System::Delegate*>*>**)Il2CppClass::FromTypeDefinitionIndex(HEventBase_TypeDefinitionIndex)->GetStaticField(0xF890, 2);
		}
		::System::Collections::Generic::HashSet_1<::System::Delegate*>* _handlers; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EVENTS_HEVENTBASE__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_EVENTS_HEVENTBASE__CCTOR_OFFSET))();
		}

		::System::Void AddHandler(::System::Delegate* FB24A3D5CE80D662)
		{
			return ((::System::Void(*)(::PVOID, ::System::Delegate*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EVENTS_HEVENTBASE_ADDHANDLER_OFFSET))(this, FB24A3D5CE80D662);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EVENTS_HEVENTBASE_CLEAR_OFFSET))(this);
		}

		::System::Void RemoveHandler(::System::Delegate* FB24A3D5CE80D662)
		{
			return ((::System::Void(*)(::PVOID, ::System::Delegate*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EVENTS_HEVENTBASE_REMOVEHANDLER_OFFSET))(this, FB24A3D5CE80D662);
		}

		static ::System::Collections::Generic::List_1<::System::Delegate*>* BeginUsingBuffer(::System::Collections::Generic::HashSet_1<::System::Delegate*>* B44570CF77E466FB)
		{
			return ((::System::Collections::Generic::List_1<::System::Delegate*>*(*)(::System::Collections::Generic::HashSet_1<::System::Delegate*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EVENTS_HEVENTBASE_BEGINUSINGBUFFER_OFFSET))(B44570CF77E466FB);
		}

		static ::System::Void LogExceptionDuringBroadcast(::System::Exception* BCE23960CECEBA60, ::System::Type* B17296B5C88A8355, ::Il2CppArray<::System::Object*>* B16B01AD73B7A9C7)
		{
			return ((::System::Void(*)(::System::Exception*, ::System::Type*, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EVENTS_HEVENTBASE_LOGEXCEPTIONDURINGBROADCAST_OFFSET))(BCE23960CECEBA60, B17296B5C88A8355, B16B01AD73B7A9C7);
		}

		::System::Void AddInternal(::System::Delegate* FB24A3D5CE80D662)
		{
			return ((::System::Void(*)(::PVOID, ::System::Delegate*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EVENTS_HEVENTBASE_ADDINTERNAL_OFFSET))(this, FB24A3D5CE80D662);
		}

		::System::Void RemoveInternal(::System::Delegate* FB24A3D5CE80D662)
		{
			return ((::System::Void(*)(::PVOID, ::System::Delegate*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EVENTS_HEVENTBASE_REMOVEINTERNAL_OFFSET))(this, FB24A3D5CE80D662);
		}

		::System::Boolean ContainsInternal(::System::Delegate* FB24A3D5CE80D662)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Delegate*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EVENTS_HEVENTBASE_CONTAINSINTERNAL_OFFSET))(this, FB24A3D5CE80D662);
		}

		static ::System::Collections::Generic::List_1<::System::Delegate*>* BeginUsingBuffer_1()
		{
			return ((::System::Collections::Generic::List_1<::System::Delegate*>*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_EVENTS_HEVENTBASE_BEGINUSINGBUFFER_1_OFFSET))();
		}

		::System::Int32 get_HandlerCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EVENTS_HEVENTBASE_GET_HANDLERCOUNT_OFFSET))(this);
		}

		static ::System::Void EndUsingBuffer(::System::Collections::Generic::List_1<::System::Delegate*>* BB05D173188559F3)
		{
			return ((::System::Void(*)(::System::Collections::Generic::List_1<::System::Delegate*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EVENTS_HEVENTBASE_ENDUSINGBUFFER_OFFSET))(BB05D173188559F3);
		}

		::System::Void ClearInternal()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EVENTS_HEVENTBASE_CLEARINTERNAL_OFFSET))(this);
		}
	};
}
