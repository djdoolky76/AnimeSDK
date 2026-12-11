#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/SelectorItem.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG { class ISelectQuery; }

#define MIHOYO_HYG_RECORDABLESELECTORITEM_GET_DISPLAYID_OFFSET UNITYSDK_OFFSET(0xBFF0E70)
#define MIHOYO_HYG_RECORDABLESELECTORITEM_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBFF0EB0)
#define MIHOYO_HYG_RECORDABLESELECTORITEM__CTOR_OFFSET UNITYSDK_OFFSET(0xBFF0E80)
#define MIHOYO_HYG_RECORDABLESELECTORITEM___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBFF0E60)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int RecordableSelectorItem_TypeDefinitionIndex = 1297;

	class RecordableSelectorItem : public ::miHoYo::HYG::SelectorItem
	{
	public:
		::miHoYo::HYG::ISelectQuery* selectQuery; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RECORDABLESELECTORITEM__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RECORDABLESELECTORITEM___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::UInt64 get_displayId()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RECORDABLESELECTORITEM_GET_DISPLAYID_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RECORDABLESELECTORITEM_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
