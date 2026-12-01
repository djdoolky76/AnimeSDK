#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OKAPEJBMPNE.h"

class CDEHNPBCBNE;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define KIHOGBIOFDN_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1771A6E0)
#define KIHOGBIOFDN_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1771AC30)
#define KIHOGBIOFDN_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1771ADF0)
#define KIHOGBIOFDN_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1771A970)
#define KIHOGBIOFDN_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1771A8F0)
#define KIHOGBIOFDN_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1771AA10)
#define KIHOGBIOFDN_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1771A6A0)
#define KIHOGBIOFDN__CTOR_OFFSET UNITYSDK_OFFSET(0x1771A9C0)

inline static constexpr unsigned int KIHOGBIOFDN_TypeDefinitionIndex = 12655;

class KIHOGBIOFDN
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::Il2CppArray<::CDEHNPBCBNE*>* LHGKCHCNPEH; // 0x28
	::OKAPEJBMPNE KCEHKENCMFF; // 0x30
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KIHOGBIOFDN__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KIHOGBIOFDN_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + KIHOGBIOFDN_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KIHOGBIOFDN_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KIHOGBIOFDN_HLAKNAIHFME_OFFSET))(this);
	}

	::CDEHNPBCBNE* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::CDEHNPBCBNE*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KIHOGBIOFDN_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::CDEHNPBCBNE* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::CDEHNPBCBNE*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KIHOGBIOFDN_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::CDEHNPBCBNE*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::CDEHNPBCBNE*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KIHOGBIOFDN_HEOCKCBIPIM_OFFSET))(this);
	}
};
