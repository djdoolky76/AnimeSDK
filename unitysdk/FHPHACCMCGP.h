#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PIPBGOPMJNP.h"

class MJBPLIADMBD;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define FHPHACCMCGP_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x174FB710)
#define FHPHACCMCGP_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x174FBAE0)
#define FHPHACCMCGP_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x174FBA40)
#define FHPHACCMCGP_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x174FB9A0)
#define FHPHACCMCGP_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x174FB920)
#define FHPHACCMCGP_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x174FBCA0)
#define FHPHACCMCGP_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x174FB6D0)
#define FHPHACCMCGP__CTOR_OFFSET UNITYSDK_OFFSET(0x174FB9F0)

inline static constexpr unsigned int FHPHACCMCGP_TypeDefinitionIndex = 13756;

class FHPHACCMCGP
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::PIPBGOPMJNP KCEHKENCMFF; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::Il2CppArray<::MJBPLIADMBD*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FHPHACCMCGP__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FHPHACCMCGP_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + FHPHACCMCGP_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FHPHACCMCGP_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FHPHACCMCGP_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::MJBPLIADMBD*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::MJBPLIADMBD*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FHPHACCMCGP_HEOCKCBIPIM_OFFSET))(this);
	}

	::MJBPLIADMBD* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::MJBPLIADMBD*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FHPHACCMCGP_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::MJBPLIADMBD* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::MJBPLIADMBD*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FHPHACCMCGP_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
