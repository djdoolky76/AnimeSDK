#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KNGLNDFOLOG.h"

class GCICBMMPBKC;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define ABCAHNCDFNM__CTOR_OFFSET UNITYSDK_OFFSET(0x15160710)

inline static constexpr unsigned int ABCAHNCDFNM_TypeDefinitionIndex = 90250;

class ABCAHNCDFNM : public ::KNGLNDFOLOG
{
public:
	::System::Collections::Generic::List_1<::GCICBMMPBKC*>* EFBEFNDLDAD; // 0x20
	::System::Int32 CDHNEBCKFOG; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ABCAHNCDFNM__CTOR_OFFSET))(this);
	}
};
