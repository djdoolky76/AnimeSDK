#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KMOLBJMKEAD.h"

class KIEJHKCEGDO;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define PFELIJEBOBA_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1EB4B400)
#define PFELIJEBOBA_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1EB4B9F0)
#define PFELIJEBOBA_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1EB4B950)
#define PFELIJEBOBA_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1EB4B690)
#define PFELIJEBOBA_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1EB4B610)
#define PFELIJEBOBA_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1EB4B730)
#define PFELIJEBOBA_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1EB4B3C0)
#define PFELIJEBOBA__CTOR_OFFSET UNITYSDK_OFFSET(0x1EB4B6E0)

inline static constexpr unsigned int PFELIJEBOBA_TypeDefinitionIndex = 13695;

class PFELIJEBOBA
{
public:
	::KMOLBJMKEAD KCEHKENCMFF; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x38
	::Il2CppArray<::KIEJHKCEGDO*>* LHGKCHCNPEH; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PFELIJEBOBA__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PFELIJEBOBA_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + PFELIJEBOBA_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PFELIJEBOBA_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PFELIJEBOBA_HLAKNAIHFME_OFFSET))(this);
	}

	::KIEJHKCEGDO* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::KIEJHKCEGDO*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PFELIJEBOBA_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Collections::Generic::IReadOnlyList_1<::KIEJHKCEGDO*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::KIEJHKCEGDO*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PFELIJEBOBA_HEOCKCBIPIM_OFFSET))(this);
	}

	::KIEJHKCEGDO* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::KIEJHKCEGDO*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PFELIJEBOBA_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
