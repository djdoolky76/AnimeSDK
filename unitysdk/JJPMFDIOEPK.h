#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/APFLFOPMPKO.h"

class DEEBKGGBPBD;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define JJPMFDIOEPK_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1824B1B0)
#define JJPMFDIOEPK_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1824B480)
#define JJPMFDIOEPK_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1824B3E0)
#define JJPMFDIOEPK_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1824B370)
#define JJPMFDIOEPK_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1824B360)
#define JJPMFDIOEPK_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1824B640)
#define JJPMFDIOEPK_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1824B170)
#define JJPMFDIOEPK__CTOR_OFFSET UNITYSDK_OFFSET(0x1824B3C0)

inline static constexpr unsigned int JJPMFDIOEPK_TypeDefinitionIndex = 15855;

class JJPMFDIOEPK
{
public:
	::Il2CppArray<::DEEBKGGBPBD*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::APFLFOPMPKO KCEHKENCMFF; // 0x30
	::System::Int32 DCHDHOLBCAC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JJPMFDIOEPK__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JJPMFDIOEPK_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + JJPMFDIOEPK_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JJPMFDIOEPK_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JJPMFDIOEPK_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::DEEBKGGBPBD*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::DEEBKGGBPBD*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JJPMFDIOEPK_HEOCKCBIPIM_OFFSET))(this);
	}

	::DEEBKGGBPBD* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::DEEBKGGBPBD*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JJPMFDIOEPK_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::DEEBKGGBPBD* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::DEEBKGGBPBD*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JJPMFDIOEPK_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
