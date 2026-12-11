#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Delegate; }
namespace System { class Object; }
namespace System { class Type; }
namespace System::Reflection { class MethodInfo; }

#define MIHOYO_HYG_EVENTCENTER_EVENTHANDLER_GET_IMPLTYPE_OFFSET UNITYSDK_OFFSET(0xCDE47F0)
#define MIHOYO_HYG_EVENTCENTER_EVENTHANDLER_GET_IMPL_OFFSET UNITYSDK_OFFSET(0xCDE4750)
#define MIHOYO_HYG_EVENTCENTER_EVENTHANDLER_GET_ISLUA_OFFSET UNITYSDK_OFFSET(0xCDE47D0)
#define MIHOYO_HYG_EVENTCENTER_EVENTHANDLER_GET_ISONESHOT_OFFSET UNITYSDK_OFFSET(0xCDE47B0)
#define MIHOYO_HYG_EVENTCENTER_EVENTHANDLER_GET_METHOD_OFFSET UNITYSDK_OFFSET(0xCDE4790)
#define MIHOYO_HYG_EVENTCENTER_EVENTHANDLER_GET_TARGET_OFFSET UNITYSDK_OFFSET(0xCDE4770)
#define MIHOYO_HYG_EVENTCENTER_EVENTHANDLER_SET_IMPL_OFFSET UNITYSDK_OFFSET(0xCDE4760)
#define MIHOYO_HYG_EVENTCENTER_EVENTHANDLER_SET_ISLUA_OFFSET UNITYSDK_OFFSET(0xCDE47E0)
#define MIHOYO_HYG_EVENTCENTER_EVENTHANDLER_SET_ISONESHOT_OFFSET UNITYSDK_OFFSET(0xCDE47C0)
#define MIHOYO_HYG_EVENTCENTER_EVENTHANDLER_SET_METHOD_OFFSET UNITYSDK_OFFSET(0xCDE47A0)
#define MIHOYO_HYG_EVENTCENTER_EVENTHANDLER_SET_TARGET_OFFSET UNITYSDK_OFFSET(0xCDE4780)
#define MIHOYO_HYG_EVENTCENTER_EVENTHANDLER__CTOR_OFFSET UNITYSDK_OFFSET(0xCDE00D0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int EventCenter_EventHandler_TypeDefinitionIndex = 16323;

	struct alignas(8) EventCenter_EventHandler
	{
		::System::Delegate* _Impl_k__BackingField; // 0x10
		::System::Object* _Target_k__BackingField; // 0x18
		::System::Reflection::MethodInfo* _Method_k__BackingField; // 0x20
		::System::Boolean _IsOneShot_k__BackingField; // 0x28
		::System::Boolean _IsLua_k__BackingField; // 0x29

		::System::Void _ctor(::System::Delegate* F5E74F4F5266EA11, ::System::Boolean F2803D27304E8603, ::System::Boolean E186CC32AFC8CF4A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Delegate*, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EVENTCENTER_EVENTHANDLER__CTOR_OFFSET))(this, F5E74F4F5266EA11, F2803D27304E8603, E186CC32AFC8CF4A);
		}

		::System::Delegate* get_Impl()
		{
			return ((::System::Delegate*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EVENTCENTER_EVENTHANDLER_GET_IMPL_OFFSET))(this);
		}

		::System::Void set_Impl(::System::Delegate* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Delegate*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EVENTCENTER_EVENTHANDLER_SET_IMPL_OFFSET))(this, E195662459BB85EA);
		}

		::System::Object* get_Target()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EVENTCENTER_EVENTHANDLER_GET_TARGET_OFFSET))(this);
		}

		::System::Void set_Target(::System::Object* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EVENTCENTER_EVENTHANDLER_SET_TARGET_OFFSET))(this, E195662459BB85EA);
		}

		::System::Reflection::MethodInfo* get_Method()
		{
			return ((::System::Reflection::MethodInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EVENTCENTER_EVENTHANDLER_GET_METHOD_OFFSET))(this);
		}

		::System::Void set_Method(::System::Reflection::MethodInfo* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Reflection::MethodInfo*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EVENTCENTER_EVENTHANDLER_SET_METHOD_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_IsOneShot()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EVENTCENTER_EVENTHANDLER_GET_ISONESHOT_OFFSET))(this);
		}

		::System::Void set_IsOneShot(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EVENTCENTER_EVENTHANDLER_SET_ISONESHOT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_IsLua()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EVENTCENTER_EVENTHANDLER_GET_ISLUA_OFFSET))(this);
		}

		::System::Void set_IsLua(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EVENTCENTER_EVENTHANDLER_SET_ISLUA_OFFSET))(this, E195662459BB85EA);
		}

		::System::Type* get_ImplType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EVENTCENTER_EVENTHANDLER_GET_IMPLTYPE_OFFSET))(this);
		}
	};
}
