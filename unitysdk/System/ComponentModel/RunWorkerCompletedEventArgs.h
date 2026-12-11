#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ComponentModel/AsyncCompletedEventArgs.h"

namespace System { class Exception; }
namespace System { class Object; }

#define SYSTEM_COMPONENTMODEL_RUNWORKERCOMPLETEDEVENTARGS_GET_RESULT_OFFSET UNITYSDK_OFFSET(0x146562E0)
#define SYSTEM_COMPONENTMODEL_RUNWORKERCOMPLETEDEVENTARGS_GET_USERSTATE_OFFSET UNITYSDK_OFFSET(0x14656300)
#define SYSTEM_COMPONENTMODEL_RUNWORKERCOMPLETEDEVENTARGS__CTOR_OFFSET UNITYSDK_OFFSET(0x14656310)

namespace System::ComponentModel
{
	inline static constexpr unsigned int RunWorkerCompletedEventArgs_TypeDefinitionIndex = 49746;

	class RunWorkerCompletedEventArgs : public ::System::ComponentModel::AsyncCompletedEventArgs
	{
	public:
		::System::Object* result; // 0x28

		::System::Void _ctor(::System::Object* EA4F97DD668BF1E6, ::System::Exception* BF2D9C596B514F72, ::System::Boolean E5374808580C449B)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::Exception*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_RUNWORKERCOMPLETEDEVENTARGS__CTOR_OFFSET))(this, EA4F97DD668BF1E6, BF2D9C596B514F72, E5374808580C449B);
		}

		::System::Object* get_Result()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_RUNWORKERCOMPLETEDEVENTARGS_GET_RESULT_OFFSET))(this);
		}

		::System::Object* get_UserState()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_RUNWORKERCOMPLETEDEVENTARGS_GET_USERSTATE_OFFSET))(this);
		}
	};
}
