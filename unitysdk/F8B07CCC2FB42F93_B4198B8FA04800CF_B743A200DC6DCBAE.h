#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class GeLianMarketRandomPlayerSnapshot; }
namespace miHoYo::HYG { class PlayerCropData; }

#define F8B07CCC2FB42F93_B4198B8FA04800CF_B743A200DC6DCBAE__CTOR_OFFSET UNITYSDK_OFFSET(0x8709030)

inline static constexpr unsigned int F8B07CCC2FB42F93_B4198B8FA04800CF_B743A200DC6DCBAE_TypeDefinitionIndex = 19086;

class F8B07CCC2FB42F93_B4198B8FA04800CF_B743A200DC6DCBAE : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::miHoYo::HYG::GeLianMarketRandomPlayerSnapshot*>* F129435A5127BFDA; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int64, ::miHoYo::HYG::PlayerCropData*>* F41AFCC1C3AAB605; // 0x18
	::System::Collections::Generic::List_1<::System::Int64>* EEEBE32948CF5090; // 0x20
	::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::System::UInt32>*>* B368ED3147D064D3; // 0x28
	::System::Boolean EBE52D7793E3EC9C; // 0x30
	::System::Byte _padding0[0x7];
	::System::Int64 FC5A78FF6085FC9C; // 0x38
	::System::Int64 EDCB81D3B9FEFBCE; // 0x40
	::System::Int64 EC9410D0E0491D8B; // 0x48
	::System::Int64 AD28E3B70E9000F9; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F8B07CCC2FB42F93_B4198B8FA04800CF_B743A200DC6DCBAE__CTOR_OFFSET))(this);
	}
};
