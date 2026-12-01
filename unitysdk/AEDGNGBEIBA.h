#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KFIFAHCBPAL.h"

class EBODBDBGMHN;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define AEDGNGBEIBA_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x17F6FC60)
#define AEDGNGBEIBA_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x17F701B0)
#define AEDGNGBEIBA_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x17F70370)
#define AEDGNGBEIBA_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x17F6FEF0)
#define AEDGNGBEIBA_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x17F6FE70)
#define AEDGNGBEIBA_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x17F6FF90)
#define AEDGNGBEIBA_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x17F6FC20)
#define AEDGNGBEIBA__CTOR_OFFSET UNITYSDK_OFFSET(0x17F6FF40)

inline static constexpr unsigned int AEDGNGBEIBA_TypeDefinitionIndex = 15058;

class AEDGNGBEIBA
{
public:
	::Il2CppArray<::EBODBDBGMHN*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::KFIFAHCBPAL KCEHKENCMFF; // 0x30
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AEDGNGBEIBA__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AEDGNGBEIBA_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + AEDGNGBEIBA_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AEDGNGBEIBA_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AEDGNGBEIBA_HLAKNAIHFME_OFFSET))(this);
	}

	::EBODBDBGMHN* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::EBODBDBGMHN*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AEDGNGBEIBA_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::EBODBDBGMHN* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::EBODBDBGMHN*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AEDGNGBEIBA_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::EBODBDBGMHN*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::EBODBDBGMHN*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AEDGNGBEIBA_HEOCKCBIPIM_OFFSET))(this);
	}
};
