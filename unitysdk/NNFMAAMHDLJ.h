#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JFOHMCFEGNJ.h"
#include "unitysdk/NFGKKPDJMBA.h"

class OBABDHHIIAB;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define NNFMAAMHDLJ_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1F724EF0)
#define NNFMAAMHDLJ_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1F725810)
#define NNFMAAMHDLJ_HEOBEOBPJPM_OFFSET UNITYSDK_OFFSET(0x1F725100)
#define NNFMAAMHDLJ_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1F725560)
#define NNFMAAMHDLJ_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1F725700)
#define NNFMAAMHDLJ_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1F725600)
#define NNFMAAMHDLJ_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1F7259D0)
#define NNFMAAMHDLJ_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1F724EB0)
#define NNFMAAMHDLJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1F725750)

inline static constexpr unsigned int NNFMAAMHDLJ_TypeDefinitionIndex = 13558;

class NNFMAAMHDLJ
{
public:
	::JFOHMCFEGNJ KCEHKENCMFF; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::OBABDHHIIAB*>* KDGDPJIEMJF; // 0x38
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::Il2CppArray<::OBABDHHIIAB*>* LHGKCHCNPEH; // 0x50
	::System::Int32 CNAHCDAEMAA; // 0x58
	::System::Int32 DCHDHOLBCAC; // 0x5C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNFMAAMHDLJ__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NNFMAAMHDLJ_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + NNFMAAMHDLJ_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HEOBEOBPJPM(::NFGKKPDJMBA FAPFLAINMJM)
	{
		return ((::System::Void(*)(::PVOID, ::NFGKKPDJMBA))((::PBYTE)hIl2Cpp + NNFMAAMHDLJ_HEOBEOBPJPM_OFFSET))(this, FAPFLAINMJM);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNFMAAMHDLJ_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNFMAAMHDLJ_HLAKNAIHFME_OFFSET))(this);
	}

	::OBABDHHIIAB* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::OBABDHHIIAB*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NNFMAAMHDLJ_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::OBABDHHIIAB*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::OBABDHHIIAB*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NNFMAAMHDLJ_HEOCKCBIPIM_OFFSET))(this);
	}

	::OBABDHHIIAB* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::OBABDHHIIAB*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NNFMAAMHDLJ_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
