#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class GeLianMarketFriendShelfEntry; }

#define F8B07CCC2FB42F93_B4198B8FA04800CF_B32745BBE7BB1655__CTOR_OFFSET UNITYSDK_OFFSET(0x87024B0)

inline static constexpr unsigned int F8B07CCC2FB42F93_B4198B8FA04800CF_B32745BBE7BB1655_TypeDefinitionIndex = 19088;

class F8B07CCC2FB42F93_B4198B8FA04800CF_B32745BBE7BB1655 : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::miHoYo::HYG::GeLianMarketFriendShelfEntry*>* F3F076560FD0FB1D; // 0x10
	::System::Int64 F31D3BF09E759256; // 0x18
	::System::UInt32 AFE13C770DA90904; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F8B07CCC2FB42F93_B4198B8FA04800CF_B32745BBE7BB1655__CTOR_OFFSET))(this);
	}
};
