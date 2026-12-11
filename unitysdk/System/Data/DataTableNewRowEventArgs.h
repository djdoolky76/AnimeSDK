#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/EventArgs.h"

namespace System::Data { class DataRow; }

#define SYSTEM_DATA_DATATABLENEWROWEVENTARGS__CTOR_OFFSET UNITYSDK_OFFSET(0x146C8A50)

namespace System::Data
{
	inline static constexpr unsigned int DataTableNewRowEventArgs_TypeDefinitionIndex = 53930;

	class DataTableNewRowEventArgs : public ::System::EventArgs
	{
	public:
		::System::Data::DataRow* _Row_k__BackingField; // 0x10

		::System::Void _ctor(::System::Data::DataRow* FCC13EB87ED88814)
		{
			return ((::System::Void(*)(::PVOID, ::System::Data::DataRow*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATATABLENEWROWEVENTARGS__CTOR_OFFSET))(this, FCC13EB87ED88814);
		}
	};
}
