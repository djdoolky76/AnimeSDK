#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LPKCPEKPDAD.h"

class EFBMADMNEJD;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define NIJNHKALMIF_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1D2511D0)
#define NIJNHKALMIF_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1D2514B0)
#define NIJNHKALMIF_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1D251670)
#define NIJNHKALMIF_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1D251460)
#define NIJNHKALMIF_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1D2513E0)
#define NIJNHKALMIF_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1D251190)
#define NIJNHKALMIF__CTOR_OFFSET UNITYSDK_OFFSET(0x1D251140)

inline static constexpr unsigned int NIJNHKALMIF_TypeDefinitionIndex = 17040;

class NIJNHKALMIF
{
public:
	::Il2CppArray<::EFBMADMNEJD*>* LHGKCHCNPEH; // 0x20
	::LPKCPEKPDAD KCEHKENCMFF; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::System::Collections::Generic::HashSet_1<::System::UInt32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NIJNHKALMIF__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NIJNHKALMIF_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + NIJNHKALMIF_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NIJNHKALMIF_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NIJNHKALMIF_HLAKNAIHFME_OFFSET))(this);
	}

	::EFBMADMNEJD* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::EFBMADMNEJD*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NIJNHKALMIF_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::EFBMADMNEJD*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::EFBMADMNEJD*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NIJNHKALMIF_HEOCKCBIPIM_OFFSET))(this);
	}
};
