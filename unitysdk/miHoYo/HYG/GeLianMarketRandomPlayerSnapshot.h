#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class GeLianMarketEntrySnapshot; }

#define MIHOYO_HYG_GELIANMARKETRANDOMPLAYERSNAPSHOT__CTOR_OFFSET UNITYSDK_OFFSET(0xB6E71F0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int GeLianMarketRandomPlayerSnapshot_TypeDefinitionIndex = 8436;

	class GeLianMarketRandomPlayerSnapshot : public ::System::Object
	{
	public:
		::System::String* Signature; // 0x10
		::System::Collections::Generic::List_1<::System::UInt32>* TitleIds; // 0x18
		::System::String* Nickname; // 0x20
		::System::Collections::Generic::List_1<::miHoYo::HYG::GeLianMarketEntrySnapshot*>* Entries; // 0x28
		::System::UInt32 Uid; // 0x30
		::System::UInt32 AvatarId; // 0x34
		::System::Boolean IsOnline; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GELIANMARKETRANDOMPLAYERSNAPSHOT__CTOR_OFFSET))(this);
		}
	};
}
