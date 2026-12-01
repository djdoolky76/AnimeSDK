#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JIHDHNBLGEB.h"

class NPADMNHOBCJ;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define CNODLMIAPNA_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1860A100)
#define CNODLMIAPNA_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1860A430)
#define CNODLMIAPNA_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1860A810)
#define CNODLMIAPNA_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1860A390)
#define CNODLMIAPNA_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1860A310)
#define CNODLMIAPNA_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1860A5F0)
#define CNODLMIAPNA_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1860A0C0)
#define CNODLMIAPNA__CTOR_OFFSET UNITYSDK_OFFSET(0x1860A3E0)

inline static constexpr unsigned int CNODLMIAPNA_TypeDefinitionIndex = 10204;

class CNODLMIAPNA
{
public:
	::JIHDHNBLGEB KCEHKENCMFF; // 0x20
	::Il2CppArray<::NPADMNHOBCJ*>* LHGKCHCNPEH; // 0x38
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CNODLMIAPNA__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CNODLMIAPNA_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + CNODLMIAPNA_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CNODLMIAPNA_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CNODLMIAPNA_HLAKNAIHFME_OFFSET))(this);
	}

	::NPADMNHOBCJ* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::NPADMNHOBCJ*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CNODLMIAPNA_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::NPADMNHOBCJ* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::NPADMNHOBCJ*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CNODLMIAPNA_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Collections::Generic::IReadOnlyList_1<::NPADMNHOBCJ*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::NPADMNHOBCJ*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CNODLMIAPNA_HEOCKCBIPIM_OFFSET))(this);
	}
};
