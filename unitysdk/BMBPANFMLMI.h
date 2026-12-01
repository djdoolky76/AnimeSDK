#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IAFEKGHOAFN.h"

class PKNDNBAKNJB;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define BMBPANFMLMI_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x190A75D0)
#define BMBPANFMLMI_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x190A79A0)
#define BMBPANFMLMI_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x190A7900)
#define BMBPANFMLMI_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x190A7860)
#define BMBPANFMLMI_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x190A77E0)
#define BMBPANFMLMI_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x190A7B60)
#define BMBPANFMLMI_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x190A7590)
#define BMBPANFMLMI__CTOR_OFFSET UNITYSDK_OFFSET(0x190A78B0)

inline static constexpr unsigned int BMBPANFMLMI_TypeDefinitionIndex = 14103;

class BMBPANFMLMI
{
public:
	::Il2CppArray<::PKNDNBAKNJB*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::IAFEKGHOAFN KCEHKENCMFF; // 0x30
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BMBPANFMLMI__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BMBPANFMLMI_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + BMBPANFMLMI_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BMBPANFMLMI_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BMBPANFMLMI_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::PKNDNBAKNJB*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::PKNDNBAKNJB*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BMBPANFMLMI_HEOCKCBIPIM_OFFSET))(this);
	}

	::PKNDNBAKNJB* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::PKNDNBAKNJB*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BMBPANFMLMI_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::PKNDNBAKNJB* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::PKNDNBAKNJB*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BMBPANFMLMI_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
