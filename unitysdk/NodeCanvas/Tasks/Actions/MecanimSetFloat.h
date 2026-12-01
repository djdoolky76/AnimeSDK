#pragma once
#include "unitysdk/unitysdk.h"

namespace NodeCanvas::Framework { template <typename T> class BBParameter_1; }
namespace System { class String; }

#define NODECANVAS_TASKS_ACTIONS_MECANIMSETFLOAT_GET_INFO_OFFSET UNITYSDK_OFFSET(0x2025DB30)
#define NODECANVAS_TASKS_ACTIONS_MECANIMSETFLOAT_GET_OFFSET UNITYSDK_OFFSET(0x2025DDC0)
#define NODECANVAS_TASKS_ACTIONS_MECANIMSETFLOAT_ONEXECUTE_OFFSET UNITYSDK_OFFSET(0x2025DC20)
#define NODECANVAS_TASKS_ACTIONS_MECANIMSETFLOAT_ONUPDATE_OFFSET UNITYSDK_OFFSET(0x2025DEC0)
#define NODECANVAS_TASKS_ACTIONS_MECANIMSETFLOAT_SET_OFFSET UNITYSDK_OFFSET(0x2025DCA0)
#define NODECANVAS_TASKS_ACTIONS_MECANIMSETFLOAT__CTOR_OFFSET UNITYSDK_OFFSET(0x2025DF90)

namespace NodeCanvas::Tasks::Actions
{
	inline static constexpr unsigned int MecanimSetFloat_TypeDefinitionIndex = 31133;

	class MecanimSetFloat
	{
	public:
		::NodeCanvas::Framework::BBParameter_1<::System::Single>* setTo; // 0x60
		::NodeCanvas::Framework::BBParameter_1<::System::String*>* parameter; // 0x68
		::NodeCanvas::Framework::BBParameter_1<::System::Int32>* parameterHashID; // 0x70
		::System::Single transitTime; // 0x78
		::System::Single currentValue; // 0x7C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NODECANVAS_TASKS_ACTIONS_MECANIMSETFLOAT__CTOR_OFFSET))(this);
		}

		::System::String* get_info()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NODECANVAS_TASKS_ACTIONS_MECANIMSETFLOAT_GET_INFO_OFFSET))(this);
		}

		::System::Void OnExecute()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NODECANVAS_TASKS_ACTIONS_MECANIMSETFLOAT_ONEXECUTE_OFFSET))(this);
		}

		::System::Void OnUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NODECANVAS_TASKS_ACTIONS_MECANIMSETFLOAT_ONUPDATE_OFFSET))(this);
		}

		::System::Single Get()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + NODECANVAS_TASKS_ACTIONS_MECANIMSETFLOAT_GET_OFFSET))(this);
		}

		::System::Void Set(::System::Single newValue)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + NODECANVAS_TASKS_ACTIONS_MECANIMSETFLOAT_SET_OFFSET))(this, newValue);
		}
	};
}
