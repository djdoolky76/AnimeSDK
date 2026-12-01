#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DLBNINEHEKF.h"

class BNOGEEEHJNK;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define HEJBLLIECHM_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x141C75E0)
#define HEJBLLIECHM_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x141C7910)
#define HEJBLLIECHM_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x141C7CF0)
#define HEJBLLIECHM_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x141C7870)
#define HEJBLLIECHM_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x141C77F0)
#define HEJBLLIECHM_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x141C7AD0)
#define HEJBLLIECHM_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x141C75A0)
#define HEJBLLIECHM__CTOR_OFFSET UNITYSDK_OFFSET(0x141C78C0)

inline static constexpr unsigned int HEJBLLIECHM_TypeDefinitionIndex = 17556;

class HEJBLLIECHM
{
public:
	::DLBNINEHEKF KCEHKENCMFF; // 0x20
	::Il2CppArray<::BNOGEEEHJNK*>* LHGKCHCNPEH; // 0x38
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HEJBLLIECHM__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HEJBLLIECHM_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + HEJBLLIECHM_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HEJBLLIECHM_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HEJBLLIECHM_HLAKNAIHFME_OFFSET))(this);
	}

	::BNOGEEEHJNK* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::BNOGEEEHJNK*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HEJBLLIECHM_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::BNOGEEEHJNK* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::BNOGEEEHJNK*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HEJBLLIECHM_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Collections::Generic::IReadOnlyList_1<::BNOGEEEHJNK*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::BNOGEEEHJNK*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HEJBLLIECHM_HEOCKCBIPIM_OFFSET))(this);
	}
};
