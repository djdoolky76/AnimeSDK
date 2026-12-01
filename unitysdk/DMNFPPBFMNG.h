#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MMEMDGPJAII.h"

class AABIDJKDGLB;
class BDMDKEJPPAH;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define DMNFPPBFMNG_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x16D03E30)
#define DMNFPPBFMNG_ANPGDAHKCNJ_OFFSET UNITYSDK_OFFSET(0x16D04480)
#define DMNFPPBFMNG_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x16D04200)
#define DMNFPPBFMNG_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x16D04160)
#define DMNFPPBFMNG_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x16D040C0)
#define DMNFPPBFMNG_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x16D04040)
#define DMNFPPBFMNG_INNNDDIOJOO_OFFSET UNITYSDK_OFFSET(0x16D043C0)
#define DMNFPPBFMNG_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x16D03DF0)
#define DMNFPPBFMNG__CTOR_OFFSET UNITYSDK_OFFSET(0x16D04110)

inline static constexpr unsigned int DMNFPPBFMNG_TypeDefinitionIndex = 17895;

class DMNFPPBFMNG
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::MMEMDGPJAII KCEHKENCMFF; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::BDMDKEJPPAH*>* NPHMIBGGGBK; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::Il2CppArray<::AABIDJKDGLB*>* LHGKCHCNPEH; // 0x50
	::System::Int32 DCHDHOLBCAC; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DMNFPPBFMNG__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DMNFPPBFMNG_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + DMNFPPBFMNG_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DMNFPPBFMNG_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DMNFPPBFMNG_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::AABIDJKDGLB*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::AABIDJKDGLB*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DMNFPPBFMNG_HEOCKCBIPIM_OFFSET))(this);
	}

	::AABIDJKDGLB* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::AABIDJKDGLB*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DMNFPPBFMNG_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::BDMDKEJPPAH* INNNDDIOJOO(::System::Int32 LCEPGOEFNCI)
	{
		return ((::BDMDKEJPPAH*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DMNFPPBFMNG_INNNDDIOJOO_OFFSET))(this, LCEPGOEFNCI);
	}

	::System::Void ANPGDAHKCNJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DMNFPPBFMNG_ANPGDAHKCNJ_OFFSET))(this);
	}
};
