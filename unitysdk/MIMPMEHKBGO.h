#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BPCHEECFLGN.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIMPMEHKBGO_HGBDJEGFENF_OFFSET UNITYSDK_OFFSET(0x12312D60)
#define MIMPMEHKBGO_LAPHGFILKBG_OFFSET UNITYSDK_OFFSET(0x12313110)
#define MIMPMEHKBGO_LCJJIOPBKED_OFFSET UNITYSDK_OFFSET(0x12312CB0)
#define MIMPMEHKBGO_MIGGKCKPLPP_OFFSET UNITYSDK_OFFSET(0x12312DC0)
#define MIMPMEHKBGO__CTOR_OFFSET UNITYSDK_OFFSET(0x12312C10)

inline static constexpr unsigned int MIMPMEHKBGO_TypeDefinitionIndex = 52109;

class MIMPMEHKBGO : public ::System::Object
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* OHNIIMIJMIL; // 0x10
	::System::Collections::Generic::HashSet_1<::System::Int32>* GAGPCPBJFEB; // 0x18
	::System::Collections::Generic::List_1<::System::Object*>* ENKPCIPMBEO; // 0x20
	::System::Boolean ICHBPIPEODF; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIMPMEHKBGO__CTOR_OFFSET))(this);
	}

	::System::Boolean LCJJIOPBKED(::BPCHEECFLGN EDLHIBBHHIK, ::System::Int32 PLFHJGJKELH)
	{
		return ((::System::Boolean(*)(::PVOID, ::BPCHEECFLGN, ::System::Int32))((::PBYTE)hIl2Cpp + MIMPMEHKBGO_LCJJIOPBKED_OFFSET))(this, EDLHIBBHHIK, PLFHJGJKELH);
	}

	::System::Void MIGGKCKPLPP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIMPMEHKBGO_MIGGKCKPLPP_OFFSET))(this);
	}

	::System::Void LAPHGFILKBG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIMPMEHKBGO_LAPHGFILKBG_OFFSET))(this);
	}

	::System::Collections::Generic::HashSet_1<::System::Int32>* HGBDJEGFENF(::BPCHEECFLGN EDLHIBBHHIK)
	{
		return ((::System::Collections::Generic::HashSet_1<::System::Int32>*(*)(::PVOID, ::BPCHEECFLGN))((::PBYTE)hIl2Cpp + MIMPMEHKBGO_HGBDJEGFENF_OFFSET))(this, EDLHIBBHHIK);
	}
};
