#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CLIHLFKFBJN.h"

class DLHCEGNJCIA;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define EKJEAEEOCBA_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x145AE130)
#define EKJEAEEOCBA_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x145AE460)
#define EKJEAEEOCBA_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x145AE620)
#define EKJEAEEOCBA_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x145AE3C0)
#define EKJEAEEOCBA_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x145AE340)
#define EKJEAEEOCBA_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x145AE6C0)
#define EKJEAEEOCBA_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x145AE0F0)
#define EKJEAEEOCBA__CTOR_OFFSET UNITYSDK_OFFSET(0x145AE410)

inline static constexpr unsigned int EKJEAEEOCBA_TypeDefinitionIndex = 16914;

class EKJEAEEOCBA
{
public:
	::Il2CppArray<::DLHCEGNJCIA*>* LHGKCHCNPEH; // 0x20
	::CLIHLFKFBJN KCEHKENCMFF; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EKJEAEEOCBA__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EKJEAEEOCBA_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + EKJEAEEOCBA_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EKJEAEEOCBA_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EKJEAEEOCBA_HLAKNAIHFME_OFFSET))(this);
	}

	::DLHCEGNJCIA* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::DLHCEGNJCIA*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EKJEAEEOCBA_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::DLHCEGNJCIA*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::DLHCEGNJCIA*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EKJEAEEOCBA_HEOCKCBIPIM_OFFSET))(this);
	}

	::DLHCEGNJCIA* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::DLHCEGNJCIA*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EKJEAEEOCBA_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
