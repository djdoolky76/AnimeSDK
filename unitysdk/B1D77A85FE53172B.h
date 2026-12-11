#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class XhsPostView; }

#define B1D77A85FE53172B__CTOR_OFFSET UNITYSDK_OFFSET(0xBFFA950)

inline static constexpr unsigned int B1D77A85FE53172B_TypeDefinitionIndex = 1318;

class B1D77A85FE53172B : public ::System::Object
{
public:
	::System::Collections::Generic::HashSet_1<::System::UInt64>* E05F741FDFFE14B4; // 0x10
	::System::Collections::Generic::List_1<::miHoYo::HYG::XhsPostView*>* F98B0F90D8865E99; // 0x18
	::System::Collections::Generic::HashSet_1<::System::UInt64>* FCF8602F1A613F3F; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B1D77A85FE53172B__CTOR_OFFSET))(this);
	}
};
