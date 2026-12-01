#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IABIIKFICJP.h"

class KFMJKCLNGEC;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define EIFFFBAAKHI_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x186251C0)
#define EIFFFBAAKHI_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x186257B0)
#define EIFFFBAAKHI_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x18625710)
#define EIFFFBAAKHI_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x18625450)
#define EIFFFBAAKHI_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x186253D0)
#define EIFFFBAAKHI_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x186254F0)
#define EIFFFBAAKHI_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x18625180)
#define EIFFFBAAKHI__CTOR_OFFSET UNITYSDK_OFFSET(0x186254A0)

inline static constexpr unsigned int EIFFFBAAKHI_TypeDefinitionIndex = 11206;

class EIFFFBAAKHI
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::IABIIKFICJP KCEHKENCMFF; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::Il2CppArray<::KFMJKCLNGEC*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EIFFFBAAKHI__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EIFFFBAAKHI_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + EIFFFBAAKHI_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EIFFFBAAKHI_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EIFFFBAAKHI_HLAKNAIHFME_OFFSET))(this);
	}

	::KFMJKCLNGEC* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::KFMJKCLNGEC*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EIFFFBAAKHI_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Collections::Generic::IReadOnlyList_1<::KFMJKCLNGEC*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::KFMJKCLNGEC*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EIFFFBAAKHI_HEOCKCBIPIM_OFFSET))(this);
	}

	::KFMJKCLNGEC* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::KFMJKCLNGEC*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EIFFFBAAKHI_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
