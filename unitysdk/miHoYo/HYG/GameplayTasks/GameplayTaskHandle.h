#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_GAMEPLAYTASKS_GAMEPLAYTASKHANDLE_EQUALS_1_OFFSET UNITYSDK_OFFSET(0xBDCA030)
#define MIHOYO_HYG_GAMEPLAYTASKS_GAMEPLAYTASKHANDLE_EQUALS_OFFSET UNITYSDK_OFFSET(0xBDCA010)
#define MIHOYO_HYG_GAMEPLAYTASKS_GAMEPLAYTASKHANDLE_FROM_OFFSET UNITYSDK_OFFSET(0xBDCA420)
#define MIHOYO_HYG_GAMEPLAYTASKS_GAMEPLAYTASKHANDLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0xBDCA170)
#define MIHOYO_HYG_GAMEPLAYTASKS_GAMEPLAYTASKHANDLE_GET_ISVALID_OFFSET UNITYSDK_OFFSET(0xBDCA180)
#define MIHOYO_HYG_GAMEPLAYTASKS_GAMEPLAYTASKHANDLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0xBDCA2A0)
#define MIHOYO_HYG_GAMEPLAYTASKS_GAMEPLAYTASKHANDLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0xBDCA360)
#define MIHOYO_HYG_GAMEPLAYTASKS_GAMEPLAYTASKHANDLE_TOSTRING_OFFSET UNITYSDK_OFFSET(0xBDCA190)
#define MIHOYO_HYG_GAMEPLAYTASKS_GAMEPLAYTASKHANDLE_TO_OFFSET UNITYSDK_OFFSET(0xBDCA070)
#define MIHOYO_HYG_GAMEPLAYTASKS_GAMEPLAYTASKHANDLE__CCTOR_OFFSET UNITYSDK_OFFSET(0xBDCA160)
#define MIHOYO_HYG_GAMEPLAYTASKS_GAMEPLAYTASKHANDLE__CTOR_OFFSET UNITYSDK_OFFSET(0xBDCA020)
#define MIHOYO_HYG_GAMEPLAYTASKS_GAMEPLAYTASKHANDLE___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0xBDCA110)

namespace miHoYo::HYG::GameplayTasks
{
	inline static constexpr unsigned int GameplayTaskHandle_TypeDefinitionIndex = 10849;

	struct alignas(4) GameplayTaskHandle
	{
		static ::miHoYo::HYG::GameplayTasks::GameplayTaskHandle* StaticGet_Invalid()
		{
			return (::miHoYo::HYG::GameplayTasks::GameplayTaskHandle*)Il2CppClass::FromTypeDefinitionIndex(GameplayTaskHandle_TypeDefinitionIndex)->GetStaticField(0x6058, 1);
		}
		::System::UInt32 internalHandle; // 0x10

		::System::Void _ctor(::System::UInt32 E60C781D5FF2FD9B)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTASKS_GAMEPLAYTASKHANDLE__CTOR_OFFSET))(this, E60C781D5FF2FD9B);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTASKS_GAMEPLAYTASKHANDLE__CCTOR_OFFSET))();
		}

		/*
		::System::Boolean Equals(::miHoYo::HYG::GameplayTasks::GameplayTaskHandle EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GameplayTasks::GameplayTaskHandle))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTASKS_GAMEPLAYTASKHANDLE_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		::System::Boolean Equals_1(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTASKS_GAMEPLAYTASKHANDLE_EQUALS_1_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::UInt32 To()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTASKS_GAMEPLAYTASKHANDLE_TO_OFFSET))(this);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTASKS_GAMEPLAYTASKHANDLE___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTASKS_GAMEPLAYTASKHANDLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean get_IsValid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTASKS_GAMEPLAYTASKHANDLE_GET_ISVALID_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTASKS_GAMEPLAYTASKHANDLE_TOSTRING_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::GameplayTasks::GameplayTaskHandle BF834F5665C88EA2, ::miHoYo::HYG::GameplayTasks::GameplayTaskHandle E127E220E7FA5ED0)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::GameplayTasks::GameplayTaskHandle, ::miHoYo::HYG::GameplayTasks::GameplayTaskHandle))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTASKS_GAMEPLAYTASKHANDLE_OP_EQUALITY_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0);
		}
		*/

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::GameplayTasks::GameplayTaskHandle BF834F5665C88EA2, ::miHoYo::HYG::GameplayTasks::GameplayTaskHandle E127E220E7FA5ED0)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::GameplayTasks::GameplayTaskHandle, ::miHoYo::HYG::GameplayTasks::GameplayTaskHandle))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTASKS_GAMEPLAYTASKHANDLE_OP_INEQUALITY_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0);
		}
		*/

		::System::Void From(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTASKS_GAMEPLAYTASKHANDLE_FROM_OFFSET))(this, E195662459BB85EA);
		}
	};
}
