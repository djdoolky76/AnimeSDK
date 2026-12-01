#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GLCLFMGKDCI.h"
#include "unitysdk/NFGKKPDJMBA.h"

class KJNLHJJMENJ;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define ICCEBHJCAJN_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x14553E60)
#define ICCEBHJCAJN_AOFAIOGEHIB_OFFSET UNITYSDK_OFFSET(0x14554860)
#define ICCEBHJCAJN_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x145546A0)
#define ICCEBHJCAJN_HEOBEOBPJPM_OFFSET UNITYSDK_OFFSET(0x14554070)
#define ICCEBHJCAJN_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x14554470)
#define ICCEBHJCAJN_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x145545E0)
#define ICCEBHJCAJN_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x14554510)
#define ICCEBHJCAJN_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x14553E20)
#define ICCEBHJCAJN__CTOR_OFFSET UNITYSDK_OFFSET(0x14554630)

inline static constexpr unsigned int ICCEBHJCAJN_TypeDefinitionIndex = 10600;

class ICCEBHJCAJN
{
public:
	::GLCLFMGKDCI KCEHKENCMFF; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x38
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::Il2CppArray<::KJNLHJJMENJ*>* LHGKCHCNPEH; // 0x48
	::System::Collections::Generic::HashSet_1<::System::Int32>* NAOPKDAAOBL; // 0x50
	::System::Int32 DCHDHOLBCAC; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ICCEBHJCAJN__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ICCEBHJCAJN_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + ICCEBHJCAJN_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HEOBEOBPJPM(::NFGKKPDJMBA FAPFLAINMJM)
	{
		return ((::System::Void(*)(::PVOID, ::NFGKKPDJMBA))((::PBYTE)hIl2Cpp + ICCEBHJCAJN_HEOBEOBPJPM_OFFSET))(this, FAPFLAINMJM);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ICCEBHJCAJN_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ICCEBHJCAJN_HLAKNAIHFME_OFFSET))(this);
	}

	::KJNLHJJMENJ* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::KJNLHJJMENJ*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ICCEBHJCAJN_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::KJNLHJJMENJ*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::KJNLHJJMENJ*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ICCEBHJCAJN_HEOCKCBIPIM_OFFSET))(this);
	}

	::System::Collections::Generic::HashSet_1<::System::Int32>* AOFAIOGEHIB()
	{
		return ((::System::Collections::Generic::HashSet_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ICCEBHJCAJN_AOFAIOGEHIB_OFFSET))(this);
	}
};
