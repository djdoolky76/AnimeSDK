#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PJLGOIOJNFC.h"

class CDODCEGNFND;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define GEEFDNEPIDJ_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x13A06710)
#define GEEFDNEPIDJ_AFENAKFMCCO_OFFSET UNITYSDK_OFFSET(0x13A06DC0)
#define GEEFDNEPIDJ_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x13A06BB0)
#define GEEFDNEPIDJ_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x13A06AF0)
#define GEEFDNEPIDJ_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x13A06A20)
#define GEEFDNEPIDJ_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x13A06960)
#define GEEFDNEPIDJ_ICFJCMMMIHK_OFFSET UNITYSDK_OFFSET(0x13A07270)
#define GEEFDNEPIDJ_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x13A07010)
#define GEEFDNEPIDJ_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x13A066D0)
#define GEEFDNEPIDJ__CTOR_OFFSET UNITYSDK_OFFSET(0x13A06AA0)

inline static constexpr unsigned int GEEFDNEPIDJ_TypeDefinitionIndex = 94505;

class GEEFDNEPIDJ
{
public:
	::Il2CppArray<::CDODCEGNFND*>* LHGKCHCNPEH; // 0x20
	::PJLGOIOJNFC KCEHKENCMFF; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BBEPDPANKFH; // 0x50
	::System::Int32 DCHDHOLBCAC; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEEFDNEPIDJ__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GEEFDNEPIDJ_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + GEEFDNEPIDJ_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEEFDNEPIDJ_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEEFDNEPIDJ_HLAKNAIHFME_OFFSET))(this);
	}

	::Il2CppArray<::CDODCEGNFND*>* HEOCKCBIPIM()
	{
		return ((::Il2CppArray<::CDODCEGNFND*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GEEFDNEPIDJ_HEOCKCBIPIM_OFFSET))(this);
	}

	::System::Int32 AFENAKFMCCO(::System::Int32 FCFBIGLDCBE)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GEEFDNEPIDJ_AFENAKFMCCO_OFFSET))(this, FCFBIGLDCBE);
	}

	::CDODCEGNFND* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::CDODCEGNFND*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GEEFDNEPIDJ_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::CDODCEGNFND* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::CDODCEGNFND*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GEEFDNEPIDJ_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Boolean ICFJCMMMIHK(::System::Int32 NPEBDKCKMOI)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GEEFDNEPIDJ_ICFJCMMMIHK_OFFSET))(this, NPEBDKCKMOI);
	}
};
