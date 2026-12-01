#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GCFGKNLPPHO.h"

class MLDKOCCHDDM;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define EKNABCABFMB_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1903D540)
#define EKNABCABFMB_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1903D870)
#define EKNABCABFMB_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1903DC50)
#define EKNABCABFMB_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1903D7D0)
#define EKNABCABFMB_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1903D750)
#define EKNABCABFMB_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1903DA30)
#define EKNABCABFMB_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1903D500)
#define EKNABCABFMB__CTOR_OFFSET UNITYSDK_OFFSET(0x1903D820)

inline static constexpr unsigned int EKNABCABFMB_TypeDefinitionIndex = 15919;

class EKNABCABFMB
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::GCFGKNLPPHO KCEHKENCMFF; // 0x28
	::Il2CppArray<::MLDKOCCHDDM*>* LHGKCHCNPEH; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EKNABCABFMB__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EKNABCABFMB_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + EKNABCABFMB_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EKNABCABFMB_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EKNABCABFMB_HLAKNAIHFME_OFFSET))(this);
	}

	::MLDKOCCHDDM* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::MLDKOCCHDDM*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EKNABCABFMB_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::MLDKOCCHDDM* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::MLDKOCCHDDM*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EKNABCABFMB_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Collections::Generic::IReadOnlyList_1<::MLDKOCCHDDM*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::MLDKOCCHDDM*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EKNABCABFMB_HEOCKCBIPIM_OFFSET))(this);
	}
};
