#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class SelectorItem; }
namespace miHoYo::HYG::Performance { class DialogCfg; }

#define MIHOYO_HYG_PERFORMANCE_CFGSELECTDIALOGITEM_ADD_OFFSET UNITYSDK_OFFSET(0xD2A4750)
#define MIHOYO_HYG_PERFORMANCE_CFGSELECTDIALOGITEM_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD2A4610)
#define MIHOYO_HYG_PERFORMANCE_CFGSELECTDIALOGITEM__CTOR_OFFSET UNITYSDK_OFFSET(0xD2A48D0)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int CfgSelectDialogItem_TypeDefinitionIndex = 17879;

	class CfgSelectDialogItem : public ::System::Object
	{
	public:
		::miHoYo::HYG::SelectorItem* selectorItem; // 0x10
		::System::Collections::Generic::List_1<::miHoYo::HYG::Performance::DialogCfg*>* dialogs; // 0x18
		::System::String* textGroupId; // 0x20
		::System::Int32 textMaxIndex; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGSELECTDIALOGITEM__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGSELECTDIALOGITEM_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void Add()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGSELECTDIALOGITEM_ADD_OFFSET))(this);
		}
	};
}
