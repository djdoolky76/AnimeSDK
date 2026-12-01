#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GJCKJOOLLHF.h"

class PADICIDGLCB;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define CDNMPAFNBOC_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x190B0690)
#define CDNMPAFNBOC_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x190B0960)
#define CDNMPAFNBOC_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x190B08C0)
#define CDNMPAFNBOC_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x190B0850)
#define CDNMPAFNBOC_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x190B0840)
#define CDNMPAFNBOC_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x190B0B20)
#define CDNMPAFNBOC_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x190B0650)
#define CDNMPAFNBOC__CTOR_OFFSET UNITYSDK_OFFSET(0x190B08A0)

inline static constexpr unsigned int CDNMPAFNBOC_TypeDefinitionIndex = 10026;

class CDNMPAFNBOC
{
public:
	::Il2CppArray<::PADICIDGLCB*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::GJCKJOOLLHF KCEHKENCMFF; // 0x30
	::System::Int32 DCHDHOLBCAC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDNMPAFNBOC__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CDNMPAFNBOC_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + CDNMPAFNBOC_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDNMPAFNBOC_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDNMPAFNBOC_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::PADICIDGLCB*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::PADICIDGLCB*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CDNMPAFNBOC_HEOCKCBIPIM_OFFSET))(this);
	}

	::PADICIDGLCB* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::PADICIDGLCB*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CDNMPAFNBOC_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::PADICIDGLCB* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::PADICIDGLCB*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CDNMPAFNBOC_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
