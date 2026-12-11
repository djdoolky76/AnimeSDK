#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/EventArgs.h"

namespace System { class Object; }
namespace System::Data { class DataColumn; }
namespace System::Data { class DataRow; }

#define SYSTEM_DATA_DATACOLUMNCHANGEEVENTARGS_GET_PROPOSEDVALUE_OFFSET UNITYSDK_OFFSET(0x146DC760)
#define SYSTEM_DATA_DATACOLUMNCHANGEEVENTARGS_INITIALIZECOLUMNCHANGEEVENT_OFFSET UNITYSDK_OFFSET(0x146DC800)
#define SYSTEM_DATA_DATACOLUMNCHANGEEVENTARGS_SET_PROPOSEDVALUE_OFFSET UNITYSDK_OFFSET(0x146DC810)
#define SYSTEM_DATA_DATACOLUMNCHANGEEVENTARGS__CTOR_1_OFFSET UNITYSDK_OFFSET(0x146DC7C0)
#define SYSTEM_DATA_DATACOLUMNCHANGEEVENTARGS__CTOR_OFFSET UNITYSDK_OFFSET(0x146DC770)

namespace System::Data
{
	inline static constexpr unsigned int DataColumnChangeEventArgs_TypeDefinitionIndex = 53948;

	class DataColumnChangeEventArgs : public ::System::EventArgs
	{
	public:
		::System::Object* _ProposedValue_k__BackingField; // 0x10
		::System::Data::DataColumn* _column; // 0x18
		::System::Data::DataRow* _Row_k__BackingField; // 0x20

		::System::Void _ctor(::System::Data::DataRow* AE9AFA4C0B73C141, ::System::Data::DataColumn* BADA50C22872E992, ::System::Object* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Data::DataRow*, ::System::Data::DataColumn*, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATACOLUMNCHANGEEVENTARGS__CTOR_OFFSET))(this, AE9AFA4C0B73C141, BADA50C22872E992, E195662459BB85EA);
		}

		::System::Void _ctor_1(::System::Data::DataRow* AE9AFA4C0B73C141)
		{
			return ((::System::Void(*)(::PVOID, ::System::Data::DataRow*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATACOLUMNCHANGEEVENTARGS__CTOR_1_OFFSET))(this, AE9AFA4C0B73C141);
		}

		::System::Object* get_ProposedValue()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATACOLUMNCHANGEEVENTARGS_GET_PROPOSEDVALUE_OFFSET))(this);
		}

		::System::Void InitializeColumnChangeEvent(::System::Data::DataColumn* BADA50C22872E992, ::System::Object* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Data::DataColumn*, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATACOLUMNCHANGEEVENTARGS_INITIALIZECOLUMNCHANGEEVENT_OFFSET))(this, BADA50C22872E992, E195662459BB85EA);
		}

		::System::Void set_ProposedValue(::System::Object* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATACOLUMNCHANGEEVENTARGS_SET_PROPOSEDVALUE_OFFSET))(this, E195662459BB85EA);
		}
	};
}
