#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define SYSTEM_DEFAULTBINDER_BINDERSTATE__CTOR_OFFSET UNITYSDK_OFFSET(0x14334230)

namespace System
{
	inline static constexpr unsigned int DefaultBinder_BinderState_TypeDefinitionIndex = 43036;

	class DefaultBinder_BinderState : public ::System::Object
	{
	public:
		::Il2CppArray<::System::Int32>* m_argsMap; // 0x10
		::System::Boolean m_isParamArray; // 0x18
		::System::Byte _padding0[0x3];
		::System::Int32 m_originalSize; // 0x1C

		::System::Void _ctor(::Il2CppArray<::System::Int32>* E4032CB26DB884E1, ::System::Int32 EE5D412B42F2F8A6, ::System::Boolean A38C8FD543444899)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Int32>*, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_DEFAULTBINDER_BINDERSTATE__CTOR_OFFSET))(this, E4032CB26DB884E1, EE5D412B42F2F8A6, A38C8FD543444899);
		}
	};
}
