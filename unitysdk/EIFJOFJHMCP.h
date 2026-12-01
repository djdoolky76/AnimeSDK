#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FAAFOHPMIEN.h"
#include "unitysdk/NFGKKPDJMBA.h"

class LNOMKDGPOJJ;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define EIFJOFJHMCP_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1535FE60)
#define EIFJOFJHMCP_ANIBOHBEMEA_OFFSET UNITYSDK_OFFSET(0x15360700)
#define EIFJOFJHMCP_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x15360360)
#define EIFJOFJHMCP_HEOBEOBPJPM_OFFSET UNITYSDK_OFFSET(0x15360070)
#define EIFJOFJHMCP_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x153601A0)
#define EIFJOFJHMCP_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x153602C0)
#define EIFJOFJHMCP_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x15360240)
#define EIFJOFJHMCP_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1535FE20)
#define EIFJOFJHMCP__CTOR_OFFSET UNITYSDK_OFFSET(0x15360310)

inline static constexpr unsigned int EIFJOFJHMCP_TypeDefinitionIndex = 16576;

class EIFJOFJHMCP
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::FAAFOHPMIEN KCEHKENCMFF; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::List_1<::LNOMKDGPOJJ*>*>* OBOKAMGKJDI; // 0x40
	::Il2CppArray<::LNOMKDGPOJJ*>* LHGKCHCNPEH; // 0x48
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x50
	::System::Int32 DCHDHOLBCAC; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EIFJOFJHMCP__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EIFJOFJHMCP_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + EIFJOFJHMCP_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HEOBEOBPJPM(::NFGKKPDJMBA FAPFLAINMJM)
	{
		return ((::System::Void(*)(::PVOID, ::NFGKKPDJMBA))((::PBYTE)hIl2Cpp + EIFJOFJHMCP_HEOBEOBPJPM_OFFSET))(this, FAPFLAINMJM);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EIFJOFJHMCP_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EIFJOFJHMCP_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::LNOMKDGPOJJ*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::LNOMKDGPOJJ*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EIFJOFJHMCP_HEOCKCBIPIM_OFFSET))(this);
	}

	::LNOMKDGPOJJ* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::LNOMKDGPOJJ*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EIFJOFJHMCP_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::List_1<::LNOMKDGPOJJ*>* ANIBOHBEMEA(::System::Int32 CGCNECKLAHH)
	{
		return ((::System::Collections::Generic::List_1<::LNOMKDGPOJJ*>*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EIFJOFJHMCP_ANIBOHBEMEA_OFFSET))(this, CGCNECKLAHH);
	}
};
