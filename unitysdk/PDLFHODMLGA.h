#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define PDLFHODMLGA_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0x86CF10)
#define PDLFHODMLGA_LKJPJAPHHPL_OFFSET UNITYSDK_OFFSET(0x86CFA0)
#define PDLFHODMLGA_OCJNBHMGHAF_OFFSET UNITYSDK_OFFSET(0x398B50)
#define PDLFHODMLGA_POLBNLKAJGB_OFFSET UNITYSDK_OFFSET(0x398D50)
#define PDLFHODMLGA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x86CE90)
#define PDLFHODMLGA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x86CE40)
#define PDLFHODMLGA__CTOR_OFFSET UNITYSDK_OFFSET(0x86CE20)

inline static constexpr unsigned int PDLFHODMLGA_TypeDefinitionIndex = 59842;

struct alignas(8) PDLFHODMLGA
{
	::System::Boolean _ONBCBNDAAEE_k__BackingField; // 0x10
	::System::Byte _padding0[0x7];
	::System::String* HELNPEIGCPP; // 0x18
	::System::Collections::Generic::List_1<::PDLFHODMLGA>* OEAIBLKGHNE; // 0x20

	::System::Void _ctor(::System::String* HELNPEIGCPP)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PDLFHODMLGA__CTOR_OFFSET))(this, HELNPEIGCPP);
	}

	/*
	::System::Void _ctor_1(::System::Collections::Generic::List_1<::PDLFHODMLGA>* BOABIECLPBG)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::PDLFHODMLGA>*))((::PBYTE)hIl2Cpp + PDLFHODMLGA__CTOR_1_OFFSET))(this, BOABIECLPBG);
	}
	*/

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PDLFHODMLGA_TOSTRING_OFFSET))(this);
	}

	::System::Void OCJNBHMGHAF(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PDLFHODMLGA_OCJNBHMGHAF_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::String* BAFJFFOCDAC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PDLFHODMLGA_BAFJFFOCDAC_OFFSET))(this);
	}

	::System::Boolean POLBNLKAJGB()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PDLFHODMLGA_POLBNLKAJGB_OFFSET))(this);
	}

	::System::Int32 LKJPJAPHHPL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PDLFHODMLGA_LKJPJAPHHPL_OFFSET))(this);
	}
};
