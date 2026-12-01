#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NPMFHKDIGJI.h"

class AKHDIHFJHMB;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define EIBILCEBOEL_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x145AB380)
#define EIBILCEBOEL_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x145AB970)
#define EIBILCEBOEL_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x145AB8D0)
#define EIBILCEBOEL_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x145AB610)
#define EIBILCEBOEL_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x145AB590)
#define EIBILCEBOEL_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x145AB6B0)
#define EIBILCEBOEL_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x145AB340)
#define EIBILCEBOEL__CTOR_OFFSET UNITYSDK_OFFSET(0x145AB660)

inline static constexpr unsigned int EIBILCEBOEL_TypeDefinitionIndex = 14574;

class EIBILCEBOEL
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::Il2CppArray<::AKHDIHFJHMB*>* LHGKCHCNPEH; // 0x30
	::NPMFHKDIGJI KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EIBILCEBOEL__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EIBILCEBOEL_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + EIBILCEBOEL_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EIBILCEBOEL_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EIBILCEBOEL_HLAKNAIHFME_OFFSET))(this);
	}

	::AKHDIHFJHMB* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::AKHDIHFJHMB*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EIBILCEBOEL_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Collections::Generic::IReadOnlyList_1<::AKHDIHFJHMB*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::AKHDIHFJHMB*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EIBILCEBOEL_HEOCKCBIPIM_OFFSET))(this);
	}

	::AKHDIHFJHMB* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::AKHDIHFJHMB*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EIBILCEBOEL_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
