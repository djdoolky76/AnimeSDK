#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/Object.h"

namespace Google::FlatBuffers { class IByteBuffer; }

#define MIHOYO_HYG_EXCELDATAROWEX__CTOR_OFFSET UNITYSDK_OFFSET(0x72134C0)
#define MIHOYO_HYG_EXCELDATAROWEX___INIT_OFFSET UNITYSDK_OFFSET(0x7213400)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ExcelDataRowEx_TypeDefinitionIndex = 36571;

	class ExcelDataRowEx : public ::System::Object
	{
	public:
		::Google::FlatBuffers::Table _fbTable; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATAROWEX__CTOR_OFFSET))(this);
		}

		::System::Void __init(::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A, ::System::Int32 AF78CCBDE604A425)
		{
			return ((::System::Void(*)(::PVOID, ::Google::FlatBuffers::IByteBuffer*, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATAROWEX___INIT_OFFSET))(this, FA2DC7BEF762974A, AF78CCBDE604A425);
		}
	};
}
