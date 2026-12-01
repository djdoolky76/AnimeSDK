#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OCNOAEPBDJG.h"

class NJHMJJMLDNJ;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define EDMPKNMPFPJ_GDLGHLNFEIB_OFFSET UNITYSDK_OFFSET(0x16DDC4A0)
#define EDMPKNMPFPJ_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x16DDC6D0)
#define EDMPKNMPFPJ_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x16DDC650)
#define EDMPKNMPFPJ_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x16DDC720)
#define EDMPKNMPFPJ_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x16DDC460)
#define EDMPKNMPFPJ__CTOR_OFFSET UNITYSDK_OFFSET(0x16DDC3C0)

inline static constexpr unsigned int EDMPKNMPFPJ_TypeDefinitionIndex = 10641;

class EDMPKNMPFPJ
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::Il2CppArray<::NJHMJJMLDNJ*>* LHGKCHCNPEH; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x30
	::OCNOAEPBDJG KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDMPKNMPFPJ__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EDMPKNMPFPJ_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void GDLGHLNFEIB(::OCNOAEPBDJG FGLPMHIMGAE)
	{
		return ((::System::Void(*)(::PVOID, ::OCNOAEPBDJG))((::PBYTE)hIl2Cpp + EDMPKNMPFPJ_GDLGHLNFEIB_OFFSET))(this, FGLPMHIMGAE);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDMPKNMPFPJ_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDMPKNMPFPJ_HLAKNAIHFME_OFFSET))(this);
	}

	::NJHMJJMLDNJ* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::NJHMJJMLDNJ*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EDMPKNMPFPJ_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
