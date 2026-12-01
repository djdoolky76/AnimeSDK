#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PPCBFNAKJND.h"
#include "unitysdk/System/ValueTuple_2.h"

class PPNGGGNNEHC;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define FIBGGHHDNFK_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x168BD280)
#define FIBGGHHDNFK_ADFFBDHMOPO_OFFSET UNITYSDK_OFFSET(0x168BDC00)
#define FIBGGHHDNFK_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x168BDA20)
#define FIBGGHHDNFK_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x168BD7B0)
#define FIBGGHHDNFK_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x168BD730)
#define FIBGGHHDNFK_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x168BD850)
#define FIBGGHHDNFK_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x168BD240)
#define FIBGGHHDNFK_PCCJGGKJMDP_OFFSET UNITYSDK_OFFSET(0x168BD460)
#define FIBGGHHDNFK__CTOR_OFFSET UNITYSDK_OFFSET(0x168BD800)

inline static constexpr unsigned int FIBGGHHDNFK_TypeDefinitionIndex = 10740;

class FIBGGHHDNFK
{
public:
	::PPCBFNAKJND KCEHKENCMFF; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>*>* LHHFGGHNIKL; // 0x38
	::System::Collections::Generic::HashSet_1<::System::ValueTuple_2<::System::Int32, ::System::Int32>>* LIBIBMJKNIP; // 0x40
	::System::Collections::Generic::List_1<::PPNGGGNNEHC*>* IIHPIGOHDHO; // 0x48
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::PPNGGGNNEHC*>* LHAPPBDJLKH; // 0x50
	::System::Int32 FLDJGECHFPE; // 0x58
	::System::Int32 DCHDHOLBCAC; // 0x5C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FIBGGHHDNFK__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FIBGGHHDNFK_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + FIBGGHHDNFK_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FIBGGHHDNFK_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FIBGGHHDNFK_HLAKNAIHFME_OFFSET))(this);
	}

	::PPNGGGNNEHC* KEPAGLBPLBM(::System::Int32 HBNEJNMAJCH, ::System::Int32 CJFLKJBAPMD)
	{
		return ((::PPNGGGNNEHC*(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + FIBGGHHDNFK_KEPAGLBPLBM_OFFSET))(this, HBNEJNMAJCH, CJFLKJBAPMD);
	}

	::System::Void PCCJGGKJMDP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FIBGGHHDNFK_PCCJGGKJMDP_OFFSET))(this);
	}

	::PPNGGGNNEHC* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::PPNGGGNNEHC*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FIBGGHHDNFK_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::List_1<::PPNGGGNNEHC*>* ADFFBDHMOPO(::System::Int32 LHJDGBGBFCH)
	{
		return ((::System::Collections::Generic::List_1<::PPNGGGNNEHC*>*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FIBGGHHDNFK_ADFFBDHMOPO_OFFSET))(this, LHJDGBGBFCH);
	}
};
