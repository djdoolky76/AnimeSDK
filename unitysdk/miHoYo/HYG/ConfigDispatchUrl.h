#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_CONFIGDISPATCHURL__CTOR_OFFSET UNITYSDK_OFFSET(0x9AE1A30)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ConfigDispatchUrl_TypeDefinitionIndex = 2374;

	class ConfigDispatchUrl : public ::System::Object
	{
	public:
		::System::String* DispatchName; // 0x10
		::System::Collections::Generic::List_1<::System::String*>* DispatchUrls; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CONFIGDISPATCHURL__CTOR_OFFSET))(this);
		}
	};
}
