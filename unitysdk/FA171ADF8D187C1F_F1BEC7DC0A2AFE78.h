#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Comparison_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define FA171ADF8D187C1F_F1BEC7DC0A2AFE78_B0264B85F696D8C5_OFFSET UNITYSDK_OFFSET(0xB7A4040)
#define FA171ADF8D187C1F_F1BEC7DC0A2AFE78__CTOR_OFFSET UNITYSDK_OFFSET(0xB7A4030)

inline static constexpr unsigned int FA171ADF8D187C1F_F1BEC7DC0A2AFE78_TypeDefinitionIndex = 8762;

class FA171ADF8D187C1F_F1BEC7DC0A2AFE78 : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>* A156586DC6A0B17F; // 0x10
	::System::Comparison_1<::System::UInt32>* A887F9E0204CEED3; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FA171ADF8D187C1F_F1BEC7DC0A2AFE78__CTOR_OFFSET))(this);
	}

	::System::Int32 B0264B85F696D8C5(::System::UInt32 BF834F5665C88EA2, ::System::UInt32 E127E220E7FA5ED0)
	{
		return ((::System::Int32(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + FA171ADF8D187C1F_F1BEC7DC0A2AFE78_B0264B85F696D8C5_OFFSET))(this, BF834F5665C88EA2, E127E220E7FA5ED0);
	}
};
