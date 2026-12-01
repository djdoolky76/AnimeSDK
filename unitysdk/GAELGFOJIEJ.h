#pragma once
#include "unitysdk/unitysdk.h"

class EAMPOMGKFOD;
class GNMIBJCBOCC;
class NJLCMKGJPBM;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define GAELGFOJIEJ_DISPOSE_OFFSET UNITYSDK_OFFSET(0x20F45B40)
#define GAELGFOJIEJ_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x20F46210)
#define GAELGFOJIEJ_KCJKMNOMKHB_OFFSET UNITYSDK_OFFSET(0x20F45C50)
#define GAELGFOJIEJ_LNDDLDGJGNG_OFFSET UNITYSDK_OFFSET(0x20F46200)
#define GAELGFOJIEJ_LNGEAACMLEP_OFFSET UNITYSDK_OFFSET(0x20F45C00)
#define GAELGFOJIEJ_NGLOGFCECCI_OFFSET UNITYSDK_OFFSET(0x20F461B0)
#define GAELGFOJIEJ_NLBCGKDKFBI_OFFSET UNITYSDK_OFFSET(0x20F461F0)
#define GAELGFOJIEJ_NPFJBBNOJNO_OFFSET UNITYSDK_OFFSET(0x20F45DB0)
#define GAELGFOJIEJ__CTOR_OFFSET UNITYSDK_OFFSET(0x20F45B80)

inline static constexpr unsigned int GAELGFOJIEJ_TypeDefinitionIndex = 100452;

class GAELGFOJIEJ
{
public:
	::System::Collections::Generic::List_1<::NJLCMKGJPBM*>* KJEHICNMDJN; // 0x10
	::EAMPOMGKFOD* OLANEHKLFBJ; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GAELGFOJIEJ__CTOR_OFFSET))(this);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GAELGFOJIEJ_DISPOSE_OFFSET))(this);
	}

	::System::Void LNGEAACMLEP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GAELGFOJIEJ_LNGEAACMLEP_OFFSET))(this);
	}

	::System::Void NPFJBBNOJNO(::GNMIBJCBOCC* POEKKMLMEHC)
	{
		return ((::System::Void(*)(::PVOID, ::GNMIBJCBOCC*))((::PBYTE)hIl2Cpp + GAELGFOJIEJ_NPFJBBNOJNO_OFFSET))(this, POEKKMLMEHC);
	}

	::System::Void NGLOGFCECCI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GAELGFOJIEJ_NGLOGFCECCI_OFFSET))(this);
	}

	::System::Void KCJKMNOMKHB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GAELGFOJIEJ_KCJKMNOMKHB_OFFSET))(this);
	}

	::System::Void NLBCGKDKFBI(::EAMPOMGKFOD* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::EAMPOMGKFOD*))((::PBYTE)hIl2Cpp + GAELGFOJIEJ_NLBCGKDKFBI_OFFSET))(this, HNKPIJBBEMN);
	}

	::EAMPOMGKFOD* LNDDLDGJGNG()
	{
		return ((::EAMPOMGKFOD*(*)(::PVOID))((::PBYTE)hIl2Cpp + GAELGFOJIEJ_LNDDLDGJGNG_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GAELGFOJIEJ_KBMCCJFGBFI_OFFSET))(this);
	}
};
