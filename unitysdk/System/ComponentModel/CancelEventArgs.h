#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/EventArgs.h"

#define SYSTEM_COMPONENTMODEL_CANCELEVENTARGS_GET_CANCEL_OFFSET UNITYSDK_OFFSET(0x14A2CCA0)
#define SYSTEM_COMPONENTMODEL_CANCELEVENTARGS_SET_CANCEL_OFFSET UNITYSDK_OFFSET(0x14A2CCF0)
#define SYSTEM_COMPONENTMODEL_CANCELEVENTARGS__CTOR_1_OFFSET UNITYSDK_OFFSET(0x14A2CD00)
#define SYSTEM_COMPONENTMODEL_CANCELEVENTARGS__CTOR_OFFSET UNITYSDK_OFFSET(0x14A2CCB0)

namespace System::ComponentModel
{
	inline static constexpr unsigned int CancelEventArgs_TypeDefinitionIndex = 50015;

	class CancelEventArgs : public ::System::EventArgs
	{
	public:
		::System::Boolean _Cancel_k__BackingField; // 0x10

		::System::Void _ctor(::System::Boolean E4CD7CC27757FBBE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_CANCELEVENTARGS__CTOR_OFFSET))(this, E4CD7CC27757FBBE);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_CANCELEVENTARGS__CTOR_1_OFFSET))(this);
		}

		::System::Boolean get_Cancel()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_CANCELEVENTARGS_GET_CANCEL_OFFSET))(this);
		}

		::System::Void set_Cancel(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_CANCELEVENTARGS_SET_CANCEL_OFFSET))(this, E195662459BB85EA);
		}
	};
}
