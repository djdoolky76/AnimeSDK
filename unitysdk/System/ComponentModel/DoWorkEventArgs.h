#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ComponentModel/CancelEventArgs.h"

namespace System { class Object; }

#define SYSTEM_COMPONENTMODEL_DOWORKEVENTARGS_GET_ARGUMENT_OFFSET UNITYSDK_OFFSET(0x14A9FB10)
#define SYSTEM_COMPONENTMODEL_DOWORKEVENTARGS_GET_RESULT_OFFSET UNITYSDK_OFFSET(0x14A9FB20)
#define SYSTEM_COMPONENTMODEL_DOWORKEVENTARGS_SET_RESULT_OFFSET UNITYSDK_OFFSET(0x14A9FAC0)
#define SYSTEM_COMPONENTMODEL_DOWORKEVENTARGS__CTOR_OFFSET UNITYSDK_OFFSET(0x14A9FAD0)

namespace System::ComponentModel
{
	inline static constexpr unsigned int DoWorkEventArgs_TypeDefinitionIndex = 50376;

	class DoWorkEventArgs : public ::System::ComponentModel::CancelEventArgs
	{
	public:
		::System::Object* argument; // 0x18
		::System::Object* result; // 0x20

		::System::Void _ctor(::System::Object* E046539631C5549F)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_DOWORKEVENTARGS__CTOR_OFFSET))(this, E046539631C5549F);
		}

		::System::Void set_Result(::System::Object* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_DOWORKEVENTARGS_SET_RESULT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Object* get_Argument()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_DOWORKEVENTARGS_GET_ARGUMENT_OFFSET))(this);
		}

		::System::Object* get_Result()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_DOWORKEVENTARGS_GET_RESULT_OFFSET))(this);
		}
	};
}
