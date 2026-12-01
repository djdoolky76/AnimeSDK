#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JOAHNIHGCLD.h"

class GOLGPKEBHFB;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define KAIMDDKMMFG_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x16383D20)
#define KAIMDDKMMFG_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x163840F0)
#define KAIMDDKMMFG_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x16384050)
#define KAIMDDKMMFG_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x16383FB0)
#define KAIMDDKMMFG_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x16383F30)
#define KAIMDDKMMFG_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x16383CE0)
#define KAIMDDKMMFG__CTOR_OFFSET UNITYSDK_OFFSET(0x16384000)

inline static constexpr unsigned int KAIMDDKMMFG_TypeDefinitionIndex = 11158;

class KAIMDDKMMFG
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::Il2CppArray<::GOLGPKEBHFB*>* LHGKCHCNPEH; // 0x30
	::JOAHNIHGCLD KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KAIMDDKMMFG__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KAIMDDKMMFG_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + KAIMDDKMMFG_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KAIMDDKMMFG_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KAIMDDKMMFG_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::GOLGPKEBHFB*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::GOLGPKEBHFB*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KAIMDDKMMFG_HEOCKCBIPIM_OFFSET))(this);
	}

	::GOLGPKEBHFB* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::GOLGPKEBHFB*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KAIMDDKMMFG_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
