#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ICANACMBNNO.h"

class JOMJEOLPFMH;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define AKMJCJNILHI_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x15277660)
#define AKMJCJNILHI_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x152779E0)
#define AKMJCJNILHI_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x15277940)
#define AKMJCJNILHI_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x152778F0)
#define AKMJCJNILHI_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x15277870)
#define AKMJCJNILHI_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x15277620)
#define AKMJCJNILHI__CTOR_OFFSET UNITYSDK_OFFSET(0x152775D0)

inline static constexpr unsigned int AKMJCJNILHI_TypeDefinitionIndex = 12676;

class AKMJCJNILHI
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::Il2CppArray<::JOMJEOLPFMH*>* LHGKCHCNPEH; // 0x30
	::ICANACMBNNO KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKMJCJNILHI__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AKMJCJNILHI_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + AKMJCJNILHI_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKMJCJNILHI_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKMJCJNILHI_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::JOMJEOLPFMH*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::JOMJEOLPFMH*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AKMJCJNILHI_HEOCKCBIPIM_OFFSET))(this);
	}

	::JOMJEOLPFMH* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::JOMJEOLPFMH*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AKMJCJNILHI_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
