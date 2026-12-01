#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FMCHLPOHEKK.h"

class LPDFOOMBGNE;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define FCBAEEIDELK_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x16DE3F60)
#define FCBAEEIDELK_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x16DE4290)
#define FCBAEEIDELK_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x16DE4450)
#define FCBAEEIDELK_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x16DE41F0)
#define FCBAEEIDELK_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x16DE4170)
#define FCBAEEIDELK_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x16DE44F0)
#define FCBAEEIDELK_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x16DE3F20)
#define FCBAEEIDELK__CTOR_OFFSET UNITYSDK_OFFSET(0x16DE4240)

inline static constexpr unsigned int FCBAEEIDELK_TypeDefinitionIndex = 13010;

class FCBAEEIDELK
{
public:
	::FMCHLPOHEKK KCEHKENCMFF; // 0x20
	::Il2CppArray<::LPDFOOMBGNE*>* LHGKCHCNPEH; // 0x38
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FCBAEEIDELK__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FCBAEEIDELK_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + FCBAEEIDELK_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FCBAEEIDELK_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FCBAEEIDELK_HLAKNAIHFME_OFFSET))(this);
	}

	::LPDFOOMBGNE* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::LPDFOOMBGNE*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FCBAEEIDELK_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::LPDFOOMBGNE*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::LPDFOOMBGNE*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FCBAEEIDELK_HEOCKCBIPIM_OFFSET))(this);
	}

	::LPDFOOMBGNE* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::LPDFOOMBGNE*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FCBAEEIDELK_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
