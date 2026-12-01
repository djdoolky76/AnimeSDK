#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MHLOLMONBON.h"

class FLGFOCOJINP;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define AJHPNHIPCND_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1CF766B0)
#define AJHPNHIPCND_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1CF76A30)
#define AJHPNHIPCND_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1CF76990)
#define AJHPNHIPCND_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1CF76940)
#define AJHPNHIPCND_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1CF768C0)
#define AJHPNHIPCND_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1CF76BF0)
#define AJHPNHIPCND_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1CF76670)
#define AJHPNHIPCND__CTOR_OFFSET UNITYSDK_OFFSET(0x1CF76620)

inline static constexpr unsigned int AJHPNHIPCND_TypeDefinitionIndex = 17261;

class AJHPNHIPCND
{
public:
	::MHLOLMONBON KCEHKENCMFF; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x38
	::Il2CppArray<::FLGFOCOJINP*>* LHGKCHCNPEH; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AJHPNHIPCND__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AJHPNHIPCND_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + AJHPNHIPCND_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AJHPNHIPCND_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AJHPNHIPCND_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::FLGFOCOJINP*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::FLGFOCOJINP*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AJHPNHIPCND_HEOCKCBIPIM_OFFSET))(this);
	}

	::FLGFOCOJINP* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::FLGFOCOJINP*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AJHPNHIPCND_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::FLGFOCOJINP* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::FLGFOCOJINP*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AJHPNHIPCND_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
