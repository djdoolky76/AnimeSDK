#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Localization { class TextMapContent; }

#define BAGSHOWTYPEFILTERCFG_FILTERDATA_GET_EDITORNAME_OFFSET UNITYSDK_OFFSET(0x9ADED10)
#define BAGSHOWTYPEFILTERCFG_FILTERDATA_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x9ADED30)
#define BAGSHOWTYPEFILTERCFG_FILTERDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x9ADEE40)

inline static constexpr unsigned int BagShowTypeFilterCfg_FilterData_TypeDefinitionIndex = 2360;

class BagShowTypeFilterCfg_FilterData : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::UInt32>* tags; // 0x10
	::miHoYo::HYG::Localization::TextMapContent* name; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BAGSHOWTYPEFILTERCFG_FILTERDATA__CTOR_OFFSET))(this);
	}

	::System::String* get_EditorName()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BAGSHOWTYPEFILTERCFG_FILTERDATA_GET_EDITORNAME_OFFSET))(this);
	}

	::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + BAGSHOWTYPEFILTERCFG_FILTERDATA_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
	}
};
