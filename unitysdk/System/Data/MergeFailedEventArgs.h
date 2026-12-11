#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/EventArgs.h"

namespace System { class String; }
namespace System::Data { class DataTable; }

#define SYSTEM_DATA_MERGEFAILEDEVENTARGS_GET_CONFLICT_OFFSET UNITYSDK_OFFSET(0x14679B30)
#define SYSTEM_DATA_MERGEFAILEDEVENTARGS__CTOR_OFFSET UNITYSDK_OFFSET(0x14679AF0)

namespace System::Data
{
	inline static constexpr unsigned int MergeFailedEventArgs_TypeDefinitionIndex = 53886;

	class MergeFailedEventArgs : public ::System::EventArgs
	{
	public:
		::System::Data::DataTable* _Table_k__BackingField; // 0x10
		::System::String* _Conflict_k__BackingField; // 0x18

		::System::Void _ctor(::System::Data::DataTable* BD91A5D348640D30, ::System::String* FF4D429E22017893)
		{
			return ((::System::Void(*)(::PVOID, ::System::Data::DataTable*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_MERGEFAILEDEVENTARGS__CTOR_OFFSET))(this, BD91A5D348640D30, FF4D429E22017893);
		}

		::System::String* get_Conflict()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_MERGEFAILEDEVENTARGS_GET_CONFLICT_OFFSET))(this);
		}
	};
}
