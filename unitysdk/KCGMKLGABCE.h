#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GKMBADKGEFB.h"

class FBGCEHLCILH;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define KCGMKLGABCE_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x158C7030)
#define KCGMKLGABCE_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x158C7360)
#define KCGMKLGABCE_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x158C7520)
#define KCGMKLGABCE_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x158C72C0)
#define KCGMKLGABCE_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x158C7240)
#define KCGMKLGABCE_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x158C6FF0)
#define KCGMKLGABCE__CTOR_OFFSET UNITYSDK_OFFSET(0x158C7310)

inline static constexpr unsigned int KCGMKLGABCE_TypeDefinitionIndex = 10194;

class KCGMKLGABCE
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::GKMBADKGEFB KCEHKENCMFF; // 0x30
	::Il2CppArray<::FBGCEHLCILH*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KCGMKLGABCE__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KCGMKLGABCE_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + KCGMKLGABCE_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KCGMKLGABCE_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KCGMKLGABCE_HLAKNAIHFME_OFFSET))(this);
	}

	::FBGCEHLCILH* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::FBGCEHLCILH*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KCGMKLGABCE_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::FBGCEHLCILH*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::FBGCEHLCILH*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KCGMKLGABCE_HEOCKCBIPIM_OFFSET))(this);
	}
};
