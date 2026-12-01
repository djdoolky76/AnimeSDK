#pragma once
#include "unitysdk/unitysdk.h"

class AHIFJOCKKBJ;
class NJLCMKGJPBM;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define IKILMOKNNAJ_DISPOSE_OFFSET UNITYSDK_OFFSET(0x21177EE0)
#define IKILMOKNNAJ_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x211781A0)
#define IKILMOKNNAJ_KCJKMNOMKHB_OFFSET UNITYSDK_OFFSET(0x21178040)
#define IKILMOKNNAJ_LNDDLDGJGNG_OFFSET UNITYSDK_OFFSET(0x21177FE0)
#define IKILMOKNNAJ_LNGEAACMLEP_OFFSET UNITYSDK_OFFSET(0x21177FF0)
#define IKILMOKNNAJ_NGLOGFCECCI_OFFSET UNITYSDK_OFFSET(0x21177FA0)
#define IKILMOKNNAJ_NLBCGKDKFBI_OFFSET UNITYSDK_OFFSET(0x211781E0)
#define IKILMOKNNAJ__CTOR_OFFSET UNITYSDK_OFFSET(0x21177F20)

inline static constexpr unsigned int IKILMOKNNAJ_TypeDefinitionIndex = 98977;

class IKILMOKNNAJ
{
public:
	::System::Collections::Generic::List_1<::NJLCMKGJPBM*>* KJEHICNMDJN; // 0x10
	::AHIFJOCKKBJ* OLANEHKLFBJ; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKILMOKNNAJ__CTOR_OFFSET))(this);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKILMOKNNAJ_DISPOSE_OFFSET))(this);
	}

	::System::Void NGLOGFCECCI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKILMOKNNAJ_NGLOGFCECCI_OFFSET))(this);
	}

	::AHIFJOCKKBJ* LNDDLDGJGNG()
	{
		return ((::AHIFJOCKKBJ*(*)(::PVOID))((::PBYTE)hIl2Cpp + IKILMOKNNAJ_LNDDLDGJGNG_OFFSET))(this);
	}

	::System::Void LNGEAACMLEP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKILMOKNNAJ_LNGEAACMLEP_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKILMOKNNAJ_KBMCCJFGBFI_OFFSET))(this);
	}

	::System::Void KCJKMNOMKHB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKILMOKNNAJ_KCJKMNOMKHB_OFFSET))(this);
	}

	::System::Void NLBCGKDKFBI(::AHIFJOCKKBJ* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::AHIFJOCKKBJ*))((::PBYTE)hIl2Cpp + IKILMOKNNAJ_NLBCGKDKFBI_OFFSET))(this, HNKPIJBBEMN);
	}
};
