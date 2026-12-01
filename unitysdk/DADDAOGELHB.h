#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HAGIIOCNNMM.h"

class NLFHEPLKPII;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define DADDAOGELHB_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1797F3D0)
#define DADDAOGELHB_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1797F7A0)
#define DADDAOGELHB_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1797F700)
#define DADDAOGELHB_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1797F660)
#define DADDAOGELHB_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1797F5E0)
#define DADDAOGELHB_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1797F960)
#define DADDAOGELHB_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1797F390)
#define DADDAOGELHB__CTOR_OFFSET UNITYSDK_OFFSET(0x1797F6B0)

inline static constexpr unsigned int DADDAOGELHB_TypeDefinitionIndex = 13156;

class DADDAOGELHB
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::HAGIIOCNNMM KCEHKENCMFF; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::Il2CppArray<::NLFHEPLKPII*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DADDAOGELHB__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DADDAOGELHB_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + DADDAOGELHB_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DADDAOGELHB_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DADDAOGELHB_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::NLFHEPLKPII*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::NLFHEPLKPII*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DADDAOGELHB_HEOCKCBIPIM_OFFSET))(this);
	}

	::NLFHEPLKPII* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::NLFHEPLKPII*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DADDAOGELHB_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::NLFHEPLKPII* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::NLFHEPLKPII*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DADDAOGELHB_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
