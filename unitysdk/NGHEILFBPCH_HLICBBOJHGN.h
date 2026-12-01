#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class LLCDNGJDBDO;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define NGHEILFBPCH_HLICBBOJHGN_DJHCHILMNBK_OFFSET UNITYSDK_OFFSET(0x15213430)
#define NGHEILFBPCH_HLICBBOJHGN__CTOR_OFFSET UNITYSDK_OFFSET(0x15213420)

inline static constexpr unsigned int NGHEILFBPCH_HLICBBOJHGN_TypeDefinitionIndex = 47742;

class NGHEILFBPCH_HLICBBOJHGN : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::LLCDNGJDBDO*>* JGJNOHOOMLL; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGHEILFBPCH_HLICBBOJHGN__CTOR_OFFSET))(this);
	}

	::System::Void DJHCHILMNBK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGHEILFBPCH_HLICBBOJHGN_DJHCHILMNBK_OFFSET))(this);
	}
};
