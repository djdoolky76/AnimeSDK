#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KCFAJBGHCBH.h"

class EJEHPOBNFMP;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define NMFLOAJCKJF_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1D2538B0)
#define NMFLOAJCKJF_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1D253E10)
#define NMFLOAJCKJF_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1D253FD0)
#define NMFLOAJCKJF_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1D253B50)
#define NMFLOAJCKJF_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1D253AC0)
#define NMFLOAJCKJF_HPCGGDFJNMB_OFFSET UNITYSDK_OFFSET(0x1D254070)
#define NMFLOAJCKJF_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1D253BF0)
#define NMFLOAJCKJF_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1D253870)
#define NMFLOAJCKJF__CTOR_OFFSET UNITYSDK_OFFSET(0x1D253BA0)

inline static constexpr unsigned int NMFLOAJCKJF_TypeDefinitionIndex = 10443;

class NMFLOAJCKJF
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::List_1<::System::Int32>*>* NPHFPOPKNIP; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::Il2CppArray<::EJEHPOBNFMP*>* LHGKCHCNPEH; // 0x30
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x38
	::KCFAJBGHCBH KCEHKENCMFF; // 0x40
	::System::Int32 DCHDHOLBCAC; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NMFLOAJCKJF__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NMFLOAJCKJF_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + NMFLOAJCKJF_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NMFLOAJCKJF_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NMFLOAJCKJF_HLAKNAIHFME_OFFSET))(this);
	}

	::EJEHPOBNFMP* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::EJEHPOBNFMP*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NMFLOAJCKJF_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::EJEHPOBNFMP* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::EJEHPOBNFMP*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NMFLOAJCKJF_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::EJEHPOBNFMP*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::EJEHPOBNFMP*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NMFLOAJCKJF_HEOCKCBIPIM_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* HPCGGDFJNMB(::System::Int32 JCACBMCIHFB)
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NMFLOAJCKJF_HPCGGDFJNMB_OFFSET))(this, JCACBMCIHFB);
	}
};
