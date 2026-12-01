#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FHNHHOMJALK.h"
#include "unitysdk/NFGKKPDJMBA.h"

class EJNGMELCLJB;
namespace Foundation { template <typename T1, typename T2, typename T3> class DoubleKeyDictionary_3; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define BKOCPAONKJE_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1901A520)
#define BKOCPAONKJE_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1901ADC0)
#define BKOCPAONKJE_HEOBEOBPJPM_OFFSET UNITYSDK_OFFSET(0x1901A730)
#define BKOCPAONKJE_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1901AB80)
#define BKOCPAONKJE_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1901ACE0)
#define BKOCPAONKJE_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1901AC20)
#define BKOCPAONKJE_NCCPFOJAMCN_OFFSET UNITYSDK_OFFSET(0x1901ADA0)
#define BKOCPAONKJE_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1901A4E0)
#define BKOCPAONKJE__CTOR_OFFSET UNITYSDK_OFFSET(0x1901AD30)

inline static constexpr unsigned int BKOCPAONKJE_TypeDefinitionIndex = 16704;

class BKOCPAONKJE
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::Foundation::DoubleKeyDictionary_3<::System::Int32, ::System::Int32, ::EJNGMELCLJB*>* DNHKMAKBPGK; // 0x28
	::FHNHHOMJALK KCEHKENCMFF; // 0x30
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::Il2CppArray<::EJNGMELCLJB*>* LHGKCHCNPEH; // 0x50
	::System::Int32 DCHDHOLBCAC; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BKOCPAONKJE__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BKOCPAONKJE_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + BKOCPAONKJE_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HEOBEOBPJPM(::NFGKKPDJMBA FAPFLAINMJM)
	{
		return ((::System::Void(*)(::PVOID, ::NFGKKPDJMBA))((::PBYTE)hIl2Cpp + BKOCPAONKJE_HEOBEOBPJPM_OFFSET))(this, FAPFLAINMJM);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BKOCPAONKJE_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BKOCPAONKJE_HLAKNAIHFME_OFFSET))(this);
	}

	::Foundation::DoubleKeyDictionary_3<::System::Int32, ::System::Int32, ::EJNGMELCLJB*>* NCCPFOJAMCN()
	{
		return ((::Foundation::DoubleKeyDictionary_3<::System::Int32, ::System::Int32, ::EJNGMELCLJB*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BKOCPAONKJE_NCCPFOJAMCN_OFFSET))(this);
	}

	::EJNGMELCLJB* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::EJNGMELCLJB*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BKOCPAONKJE_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::EJNGMELCLJB*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::EJNGMELCLJB*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BKOCPAONKJE_HEOCKCBIPIM_OFFSET))(this);
	}
};
