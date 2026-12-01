#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FCINGPOJOPC.h"
#include "unitysdk/NFGKKPDJMBA.h"

class JDBOEFCMBHN;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define JFLCBKBPHIG_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x14562800)
#define JFLCBKBPHIG_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x14563320)
#define JFLCBKBPHIG_EDJGDJBGKCN_OFFSET UNITYSDK_OFFSET(0x14562A20)
#define JFLCBKBPHIG_HEOBEOBPJPM_OFFSET UNITYSDK_OFFSET(0x14562A10)
#define JFLCBKBPHIG_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x14563280)
#define JFLCBKBPHIG_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x14562F60)
#define JFLCBKBPHIG_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x14562E70)
#define JFLCBKBPHIG_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x14563060)
#define JFLCBKBPHIG_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x145627C0)
#define JFLCBKBPHIG__CTOR_OFFSET UNITYSDK_OFFSET(0x14562FB0)

inline static constexpr unsigned int JFLCBKBPHIG_TypeDefinitionIndex = 11403;

class JFLCBKBPHIG
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::JDBOEFCMBHN*>* JMHCCGJLKAI; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x30
	::Il2CppArray<::JDBOEFCMBHN*>* LHGKCHCNPEH; // 0x38
	::FCINGPOJOPC KCEHKENCMFF; // 0x40
	::System::Int32 DCHDHOLBCAC; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JFLCBKBPHIG__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JFLCBKBPHIG_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + JFLCBKBPHIG_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HEOBEOBPJPM(::NFGKKPDJMBA FAPFLAINMJM)
	{
		return ((::System::Void(*)(::PVOID, ::NFGKKPDJMBA))((::PBYTE)hIl2Cpp + JFLCBKBPHIG_HEOBEOBPJPM_OFFSET))(this, FAPFLAINMJM);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JFLCBKBPHIG_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JFLCBKBPHIG_HLAKNAIHFME_OFFSET))(this);
	}

	::JDBOEFCMBHN* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::JDBOEFCMBHN*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JFLCBKBPHIG_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Void EDJGDJBGKCN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JFLCBKBPHIG_EDJGDJBGKCN_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::JDBOEFCMBHN*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::JDBOEFCMBHN*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JFLCBKBPHIG_HEOCKCBIPIM_OFFSET))(this);
	}

	::JDBOEFCMBHN* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::JDBOEFCMBHN*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JFLCBKBPHIG_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
