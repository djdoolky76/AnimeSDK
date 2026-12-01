#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class MHIOOLIEMPL_DADMPGMAOKD;
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MHIOOLIEMPL_HOMENKCAMGG_LLPHBIPNJOK_OFFSET UNITYSDK_OFFSET(0x15D60920)
#define MHIOOLIEMPL_HOMENKCAMGG__CTOR_OFFSET UNITYSDK_OFFSET(0x15D60910)

inline static constexpr unsigned int MHIOOLIEMPL_HOMENKCAMGG_TypeDefinitionIndex = 76634;

class MHIOOLIEMPL_HOMENKCAMGG : public ::System::Object
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* GCOAJKCLLOI; // 0x10
	::MHIOOLIEMPL_DADMPGMAOKD* FKJKLFMLNDC; // 0x18
	::System::Collections::Generic::List_1<::System::Int32>* HIKMEJCDEAF; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHIOOLIEMPL_HOMENKCAMGG__CTOR_OFFSET))(this);
	}

	::System::Void LLPHBIPNJOK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHIOOLIEMPL_HOMENKCAMGG_LLPHBIPNJOK_OFFSET))(this);
	}
};
