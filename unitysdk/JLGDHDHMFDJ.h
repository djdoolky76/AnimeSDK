#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LPCLEDMEGJO.h"

class HEHJDAMKBHK;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define JLGDHDHMFDJ_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x141EAA70)
#define JLGDHDHMFDJ_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x141EAE40)
#define JLGDHDHMFDJ_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x141EADA0)
#define JLGDHDHMFDJ_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x141EAD00)
#define JLGDHDHMFDJ_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x141EAC80)
#define JLGDHDHMFDJ_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x141EB000)
#define JLGDHDHMFDJ_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x141EAA30)
#define JLGDHDHMFDJ__CTOR_OFFSET UNITYSDK_OFFSET(0x141EAD50)

inline static constexpr unsigned int JLGDHDHMFDJ_TypeDefinitionIndex = 12860;

class JLGDHDHMFDJ
{
public:
	::Il2CppArray<::HEHJDAMKBHK*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x28
	::LPCLEDMEGJO KCEHKENCMFF; // 0x30
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JLGDHDHMFDJ__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JLGDHDHMFDJ_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + JLGDHDHMFDJ_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JLGDHDHMFDJ_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JLGDHDHMFDJ_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::HEHJDAMKBHK*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::HEHJDAMKBHK*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JLGDHDHMFDJ_HEOCKCBIPIM_OFFSET))(this);
	}

	::HEHJDAMKBHK* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::HEHJDAMKBHK*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JLGDHDHMFDJ_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::HEHJDAMKBHK* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::HEHJDAMKBHK*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JLGDHDHMFDJ_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
