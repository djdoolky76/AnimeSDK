#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HANIEHANMFJ.h"

class OMENJOGCIKN;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define NHBFDIPBMJO_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1498A1B0)
#define NHBFDIPBMJO_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1498A4E0)
#define NHBFDIPBMJO_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1498A8C0)
#define NHBFDIPBMJO_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1498A440)
#define NHBFDIPBMJO_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1498A3C0)
#define NHBFDIPBMJO_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1498A6A0)
#define NHBFDIPBMJO_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1498A170)
#define NHBFDIPBMJO__CTOR_OFFSET UNITYSDK_OFFSET(0x1498A490)

inline static constexpr unsigned int NHBFDIPBMJO_TypeDefinitionIndex = 15883;

class NHBFDIPBMJO
{
public:
	::Il2CppArray<::OMENJOGCIKN*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x30
	::HANIEHANMFJ KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NHBFDIPBMJO__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NHBFDIPBMJO_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + NHBFDIPBMJO_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NHBFDIPBMJO_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NHBFDIPBMJO_HLAKNAIHFME_OFFSET))(this);
	}

	::OMENJOGCIKN* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::OMENJOGCIKN*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NHBFDIPBMJO_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::OMENJOGCIKN* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::OMENJOGCIKN*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NHBFDIPBMJO_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Collections::Generic::IReadOnlyList_1<::OMENJOGCIKN*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::OMENJOGCIKN*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NHBFDIPBMJO_HEOCKCBIPIM_OFFSET))(this);
	}
};
