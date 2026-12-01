#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DCAILJENPKD.h"

class PKELGDMLPDK;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define MPGILNBCCML_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1EB30B90)
#define MPGILNBCCML_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1EB30F10)
#define MPGILNBCCML_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1EB30E70)
#define MPGILNBCCML_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1EB30E20)
#define MPGILNBCCML_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1EB30DA0)
#define MPGILNBCCML_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1EB310D0)
#define MPGILNBCCML_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1EB30B50)
#define MPGILNBCCML__CTOR_OFFSET UNITYSDK_OFFSET(0x1EB30B00)

inline static constexpr unsigned int MPGILNBCCML_TypeDefinitionIndex = 17584;

class MPGILNBCCML
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::Il2CppArray<::PKELGDMLPDK*>* LHGKCHCNPEH; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x30
	::DCAILJENPKD KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MPGILNBCCML__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MPGILNBCCML_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + MPGILNBCCML_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MPGILNBCCML_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MPGILNBCCML_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::PKELGDMLPDK*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::PKELGDMLPDK*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MPGILNBCCML_HEOCKCBIPIM_OFFSET))(this);
	}

	::PKELGDMLPDK* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::PKELGDMLPDK*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MPGILNBCCML_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::PKELGDMLPDK* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::PKELGDMLPDK*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MPGILNBCCML_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
