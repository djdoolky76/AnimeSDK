#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_2.h"

namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class MarketMessageInfo; }

#define F8B07CCC2FB42F93_B4198B8FA04800CF_B8A6C9E1C28A6734__CTOR_OFFSET UNITYSDK_OFFSET(0x8708E20)

inline static constexpr unsigned int F8B07CCC2FB42F93_B4198B8FA04800CF_B8A6C9E1C28A6734_TypeDefinitionIndex = 19085;

class F8B07CCC2FB42F93_B4198B8FA04800CF_B8A6C9E1C28A6734 : public ::System::Object
{
public:
	::System::Collections::Generic::HashSet_1<::System::ValueTuple_2<::System::UInt32, ::System::UInt32>>* AE1D6836D0E9414F; // 0x10
	::System::Collections::Generic::List_1<::miHoYo::HYG::MarketMessageInfo*>* FBD32FBE39E94A9C; // 0x18
	::System::Collections::Generic::HashSet_1<::System::ValueTuple_2<::System::UInt32, ::System::UInt32>>* E1F43275C4DF4B30; // 0x20
	::System::Collections::Generic::List_1<::miHoYo::HYG::MarketMessageInfo*>* B37B7568E11FF119; // 0x28
	::System::Boolean ED64F9767527B945; // 0x30
	::System::Byte _padding0[0x3];
	::System::UInt32 F1AB9E451FAEFB85; // 0x34

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F8B07CCC2FB42F93_B4198B8FA04800CF_B8A6C9E1C28A6734__CTOR_OFFSET))(this);
	}
};
