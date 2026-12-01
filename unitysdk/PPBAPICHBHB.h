#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CJJKDFPKMEO.h"

class PPHEHFGGIDO;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define PPBAPICHBHB_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x214C9A50)
#define PPBAPICHBHB_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x214C9FA0)
#define PPBAPICHBHB_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x214CA160)
#define PPBAPICHBHB_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x214C9CE0)
#define PPBAPICHBHB_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x214C9C60)
#define PPBAPICHBHB_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x214C9D80)
#define PPBAPICHBHB_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x214C9A10)
#define PPBAPICHBHB__CTOR_OFFSET UNITYSDK_OFFSET(0x214C9D30)

inline static constexpr unsigned int PPBAPICHBHB_TypeDefinitionIndex = 13821;

class PPBAPICHBHB
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::Il2CppArray<::PPHEHFGGIDO*>* LHGKCHCNPEH; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x30
	::CJJKDFPKMEO KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PPBAPICHBHB__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PPBAPICHBHB_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + PPBAPICHBHB_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PPBAPICHBHB_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PPBAPICHBHB_HLAKNAIHFME_OFFSET))(this);
	}

	::PPHEHFGGIDO* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::PPHEHFGGIDO*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PPBAPICHBHB_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::PPHEHFGGIDO* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::PPHEHFGGIDO*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PPBAPICHBHB_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::PPHEHFGGIDO*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::PPHEHFGGIDO*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PPBAPICHBHB_HEOCKCBIPIM_OFFSET))(this);
	}
};
