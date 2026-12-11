#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Data { class DataTable; }

#define SYSTEM_DATA_DATAROWBUILDER__CTOR_OFFSET UNITYSDK_OFFSET(0x146B5330)

namespace System::Data
{
	inline static constexpr unsigned int DataRowBuilder_TypeDefinitionIndex = 53923;

	class DataRowBuilder : public ::System::Object
	{
	public:
		::System::Data::DataTable* _table; // 0x10
		::System::Int32 _record; // 0x18

		::System::Void _ctor(::System::Data::DataTable* BD91A5D348640D30, ::System::Int32 F9C291AAA6D3D08C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Data::DataTable*, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATAROWBUILDER__CTOR_OFFSET))(this, BD91A5D348640D30, F9C291AAA6D3D08C);
		}
	};
}
