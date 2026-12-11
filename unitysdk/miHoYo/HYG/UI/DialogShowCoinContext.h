#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_UI_DIALOGSHOWCOINCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0xB8CA6D0)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int DialogShowCoinContext_TypeDefinitionIndex = 9329;

	class DialogShowCoinContext : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::System::UInt32>* coinIdList; // 0x10
		::System::Collections::Generic::List_1<::System::Int64>* originalCoinNumList; // 0x18
		::System::Single stasisTime; // 0x20
		::System::Single animTime; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_DIALOGSHOWCOINCONTEXT__CTOR_OFFSET))(this);
		}
	};
}
