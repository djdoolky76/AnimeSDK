#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BMOABMPKMAH.h"
#include "unitysdk/NFGKKPDJMBA.h"

class OPGLEOBLKMB;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define AJNLHIBGLCO_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x168892B0)
#define AJNLHIBGLCO_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x168898A0)
#define AJNLHIBGLCO_HEOBEOBPJPM_OFFSET UNITYSDK_OFFSET(0x168895F0)
#define AJNLHIBGLCO_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x16889760)
#define AJNLHIBGLCO_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x16889800)
#define AJNLHIBGLCO_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x16889560)
#define AJNLHIBGLCO_LLJPIDHJKAL_OFFSET UNITYSDK_OFFSET(0x16889A60)
#define AJNLHIBGLCO_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x16889270)
#define AJNLHIBGLCO__CTOR_OFFSET UNITYSDK_OFFSET(0x16889850)

inline static constexpr unsigned int AJNLHIBGLCO_TypeDefinitionIndex = 15514;

class AJNLHIBGLCO
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::Il2CppArray<::OPGLEOBLKMB*>* LHGKCHCNPEH; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BNJMHIENCKF; // 0x30
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x38
	::BMOABMPKMAH KCEHKENCMFF; // 0x40
	::System::Int32 DCHDHOLBCAC; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AJNLHIBGLCO__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AJNLHIBGLCO_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + AJNLHIBGLCO_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AJNLHIBGLCO_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HEOBEOBPJPM(::NFGKKPDJMBA FAPFLAINMJM)
	{
		return ((::System::Void(*)(::PVOID, ::NFGKKPDJMBA))((::PBYTE)hIl2Cpp + AJNLHIBGLCO_HEOBEOBPJPM_OFFSET))(this, FAPFLAINMJM);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AJNLHIBGLCO_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::OPGLEOBLKMB*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::OPGLEOBLKMB*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AJNLHIBGLCO_HEOCKCBIPIM_OFFSET))(this);
	}

	::OPGLEOBLKMB* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::OPGLEOBLKMB*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AJNLHIBGLCO_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::OPGLEOBLKMB* LLJPIDHJKAL(::System::Int32 KIININOMAFL)
	{
		return ((::OPGLEOBLKMB*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AJNLHIBGLCO_LLJPIDHJKAL_OFFSET))(this, KIININOMAFL);
	}
};
