#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DHCMDGEAABE.h"

class NDGKFCGBNCC;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define EGHJBNADGEL_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x16B41430)
#define EGHJBNADGEL_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x16B41710)
#define EGHJBNADGEL_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x16B41AF0)
#define EGHJBNADGEL_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x16B416C0)
#define EGHJBNADGEL_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x16B41640)
#define EGHJBNADGEL_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x16B418D0)
#define EGHJBNADGEL_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x16B413F0)
#define EGHJBNADGEL__CTOR_OFFSET UNITYSDK_OFFSET(0x16B413A0)

inline static constexpr unsigned int EGHJBNADGEL_TypeDefinitionIndex = 13004;

class EGHJBNADGEL
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::DHCMDGEAABE KCEHKENCMFF; // 0x28
	::Il2CppArray<::NDGKFCGBNCC*>* LHGKCHCNPEH; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EGHJBNADGEL__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EGHJBNADGEL_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + EGHJBNADGEL_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EGHJBNADGEL_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EGHJBNADGEL_HLAKNAIHFME_OFFSET))(this);
	}

	::NDGKFCGBNCC* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::NDGKFCGBNCC*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EGHJBNADGEL_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::NDGKFCGBNCC* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::NDGKFCGBNCC*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EGHJBNADGEL_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Collections::Generic::IReadOnlyList_1<::NDGKFCGBNCC*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::NDGKFCGBNCC*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EGHJBNADGEL_HEOCKCBIPIM_OFFSET))(this);
	}
};
