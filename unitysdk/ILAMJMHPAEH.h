#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define ILAMJMHPAEH_CIMGJNBCKKP_OFFSET UNITYSDK_OFFSET(0x18B6DB40)
#define ILAMJMHPAEH_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x18B6D850)
#define ILAMJMHPAEH__CTOR_OFFSET UNITYSDK_OFFSET(0x18B6D840)

inline static constexpr unsigned int ILAMJMHPAEH_TypeDefinitionIndex = 87888;

class ILAMJMHPAEH : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::Single>* PBDEDFNGEHF; // 0x10
	::System::Collections::Generic::List_1<::System::Int32>* FIANAGIDIHD; // 0x18
	::System::Int32 ADIFFJLDMHB; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ILAMJMHPAEH__CTOR_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI(::System::UInt32 LECKMOFKGLJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + ILAMJMHPAEH_KBMCCJFGBFI_OFFSET))(this, LECKMOFKGLJ);
	}

	::System::Void CIMGJNBCKKP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ILAMJMHPAEH_CIMGJNBCKKP_OFFSET))(this);
	}
};
