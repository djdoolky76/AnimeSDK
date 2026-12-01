#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BFCHNCCOAOB.h"

class PMDCCLGFEBD;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define BAAACBFFBOJ_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1909D920)
#define BAAACBFFBOJ_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1909E090)
#define BAAACBFFBOJ_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1909DFF0)
#define BAAACBFFBOJ_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1909DBB0)
#define BAAACBFFBOJ_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1909DB30)
#define BAAACBFFBOJ_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1909E250)
#define BAAACBFFBOJ_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1909D8E0)
#define BAAACBFFBOJ_PKEPINBFCDG_OFFSET UNITYSDK_OFFSET(0x1909DC50)
#define BAAACBFFBOJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1909DC00)

inline static constexpr unsigned int BAAACBFFBOJ_TypeDefinitionIndex = 10854;

class BAAACBFFBOJ
{
public:
	::BFCHNCCOAOB KCEHKENCMFF; // 0x20
	::System::Collections::Generic::List_1<::PMDCCLGFEBD*>* BJDJGKGCJLP; // 0x38
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x40
	::Il2CppArray<::PMDCCLGFEBD*>* LHGKCHCNPEH; // 0x48
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x50
	::System::Int32 DCHDHOLBCAC; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BAAACBFFBOJ__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BAAACBFFBOJ_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + BAAACBFFBOJ_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BAAACBFFBOJ_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BAAACBFFBOJ_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::PMDCCLGFEBD*>* PKEPINBFCDG()
	{
		return ((::System::Collections::Generic::List_1<::PMDCCLGFEBD*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BAAACBFFBOJ_PKEPINBFCDG_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::PMDCCLGFEBD*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::PMDCCLGFEBD*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BAAACBFFBOJ_HEOCKCBIPIM_OFFSET))(this);
	}

	::PMDCCLGFEBD* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::PMDCCLGFEBD*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BAAACBFFBOJ_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::PMDCCLGFEBD* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::PMDCCLGFEBD*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BAAACBFFBOJ_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
