#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GJJJFLDCMAA.h"
#include "unitysdk/System/Object.h"

class DHCHNAOGAOF;
class JHGPMALACIP;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define GDGCIOPBFLH_APLBAFNBNEC_OFFSET UNITYSDK_OFFSET(0x1389DA90)
#define GDGCIOPBFLH_DFKHNMHOBME_OFFSET UNITYSDK_OFFSET(0x1389DB60)
#define GDGCIOPBFLH_DKHKLJJPEKE_OFFSET UNITYSDK_OFFSET(0x1389DBC0)
#define GDGCIOPBFLH_EBGKCDBHEDL_OFFSET UNITYSDK_OFFSET(0x1389DB00)
#define GDGCIOPBFLH_ELNBPOACCMK_OFFSET UNITYSDK_OFFSET(0x1389DC90)
#define GDGCIOPBFLH_KLKEPABKHAD_OFFSET UNITYSDK_OFFSET(0x1389DD00)
#define GDGCIOPBFLH_NGFMABNNJNM_OFFSET UNITYSDK_OFFSET(0x1389DD60)
#define GDGCIOPBFLH_OCNKBFGPGFI_OFFSET UNITYSDK_OFFSET(0x1389DCF0)
#define GDGCIOPBFLH_PJLCEBBJJIP_OFFSET UNITYSDK_OFFSET(0x1389DAF0)
#define GDGCIOPBFLH__CTOR_OFFSET UNITYSDK_OFFSET(0x1389D920)

inline static constexpr unsigned int GDGCIOPBFLH_TypeDefinitionIndex = 63588;

class GDGCIOPBFLH : public ::System::Object
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* IGNNCIFOEPD; // 0x10
	::DHCHNAOGAOF* FAKOBNJCFFK; // 0x18
	::System::Boolean _BHGEDBMJJHL_k__BackingField; // 0x20

	::System::Void _ctor(::DHCHNAOGAOF* FAKOBNJCFFK)
	{
		return ((::System::Void(*)(::PVOID, ::DHCHNAOGAOF*))((::PBYTE)hIl2Cpp + GDGCIOPBFLH__CTOR_OFFSET))(this, FAKOBNJCFFK);
	}

	::System::Int32 APLBAFNBNEC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GDGCIOPBFLH_APLBAFNBNEC_OFFSET))(this);
	}

	::System::Boolean PJLCEBBJJIP()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GDGCIOPBFLH_PJLCEBBJJIP_OFFSET))(this);
	}

	::System::String* EBGKCDBHEDL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GDGCIOPBFLH_EBGKCDBHEDL_OFFSET))(this);
	}

	::System::Int32 DFKHNMHOBME()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GDGCIOPBFLH_DFKHNMHOBME_OFFSET))(this);
	}

	::System::Void DKHKLJJPEKE(::JHGPMALACIP*& PMCOBOCHDFB)
	{
		return ((::System::Void(*)(::PVOID, ::JHGPMALACIP*&))((::PBYTE)hIl2Cpp + GDGCIOPBFLH_DKHKLJJPEKE_OFFSET))(this, PMCOBOCHDFB);
	}

	::System::Void OCNKBFGPGFI(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + GDGCIOPBFLH_OCNKBFGPGFI_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Collections::Generic::List_1<::System::Single>* KLKEPABKHAD()
	{
		return ((::System::Collections::Generic::List_1<::System::Single>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GDGCIOPBFLH_KLKEPABKHAD_OFFSET))(this);
	}

	::GJJJFLDCMAA ELNBPOACCMK()
	{
		return ((::GJJJFLDCMAA(*)(::PVOID))((::PBYTE)hIl2Cpp + GDGCIOPBFLH_ELNBPOACCMK_OFFSET))(this);
	}

	::System::Int32 NGFMABNNJNM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GDGCIOPBFLH_NGFMABNNJNM_OFFSET))(this);
	}
};
