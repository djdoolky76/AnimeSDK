#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NDEOCPDICKE.h"

class GLDGOGEFNDJ;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define LKHLNCENAMG_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x17729330)
#define LKHLNCENAMG_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x17729600)
#define LKHLNCENAMG_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x17729560)
#define LKHLNCENAMG_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x177294F0)
#define LKHLNCENAMG_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x177294E0)
#define LKHLNCENAMG_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x177297C0)
#define LKHLNCENAMG_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x177292F0)
#define LKHLNCENAMG__CTOR_OFFSET UNITYSDK_OFFSET(0x17729540)

inline static constexpr unsigned int LKHLNCENAMG_TypeDefinitionIndex = 15051;

class LKHLNCENAMG
{
public:
	::NDEOCPDICKE KCEHKENCMFF; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x38
	::Il2CppArray<::GLDGOGEFNDJ*>* LHGKCHCNPEH; // 0x40
	::System::Int32 DCHDHOLBCAC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LKHLNCENAMG__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LKHLNCENAMG_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + LKHLNCENAMG_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LKHLNCENAMG_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LKHLNCENAMG_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::GLDGOGEFNDJ*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::GLDGOGEFNDJ*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LKHLNCENAMG_HEOCKCBIPIM_OFFSET))(this);
	}

	::GLDGOGEFNDJ* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::GLDGOGEFNDJ*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LKHLNCENAMG_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::GLDGOGEFNDJ* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::GLDGOGEFNDJ*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LKHLNCENAMG_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
