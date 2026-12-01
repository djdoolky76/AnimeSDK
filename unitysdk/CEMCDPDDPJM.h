#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OBBLBKGAGIP.h"

class ANFAPGOEEPH;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define CEMCDPDDPJM_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x17ADEA10)
#define CEMCDPDDPJM_GDLGHLNFEIB_OFFSET UNITYSDK_OFFSET(0x17ADE650)
#define CEMCDPDDPJM_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x17ADE970)
#define CEMCDPDDPJM_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x17ADE880)
#define CEMCDPDDPJM_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x17ADE800)
#define CEMCDPDDPJM_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x17ADEBD0)
#define CEMCDPDDPJM_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x17ADE610)
#define CEMCDPDDPJM__CTOR_OFFSET UNITYSDK_OFFSET(0x17ADE8D0)

inline static constexpr unsigned int CEMCDPDDPJM_TypeDefinitionIndex = 10527;

class CEMCDPDDPJM
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::OBBLBKGAGIP KCEHKENCMFF; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::Il2CppArray<::ANFAPGOEEPH*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CEMCDPDDPJM__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CEMCDPDDPJM_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void GDLGHLNFEIB(::OBBLBKGAGIP FGLPMHIMGAE)
	{
		return ((::System::Void(*)(::PVOID, ::OBBLBKGAGIP))((::PBYTE)hIl2Cpp + CEMCDPDDPJM_GDLGHLNFEIB_OFFSET))(this, FGLPMHIMGAE);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CEMCDPDDPJM_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CEMCDPDDPJM_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::ANFAPGOEEPH*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::ANFAPGOEEPH*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CEMCDPDDPJM_HEOCKCBIPIM_OFFSET))(this);
	}

	::ANFAPGOEEPH* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::ANFAPGOEEPH*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CEMCDPDDPJM_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::ANFAPGOEEPH* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::ANFAPGOEEPH*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CEMCDPDDPJM_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
