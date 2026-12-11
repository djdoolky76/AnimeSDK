#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_UI_DIALOGSHOWITEMCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0xD53D460)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int DialogShowItemContext_TypeDefinitionIndex = 19028;

	class DialogShowItemContext : public ::System::Object
	{
	public:
		::System::String* customIconPath; // 0x10
		::System::Collections::Generic::List_1<::System::UInt32>* itemIdList; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_DIALOGSHOWITEMCONTEXT__CTOR_OFFSET))(this);
		}
	};
}
