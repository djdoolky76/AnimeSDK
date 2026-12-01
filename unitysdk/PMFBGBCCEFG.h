#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DNAJPDMFMDE.h"

class HCDKFAHHHMF;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define PMFBGBCCEFG_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1D26E570)
#define PMFBGBCCEFG_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1D26E940)
#define PMFBGBCCEFG_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1D26E8A0)
#define PMFBGBCCEFG_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1D26E800)
#define PMFBGBCCEFG_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1D26E780)
#define PMFBGBCCEFG_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1D26E530)
#define PMFBGBCCEFG__CTOR_OFFSET UNITYSDK_OFFSET(0x1D26E850)

inline static constexpr unsigned int PMFBGBCCEFG_TypeDefinitionIndex = 9600;

class PMFBGBCCEFG
{
public:
	::DNAJPDMFMDE KCEHKENCMFF; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x38
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::Il2CppArray<::HCDKFAHHHMF*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PMFBGBCCEFG__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PMFBGBCCEFG_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + PMFBGBCCEFG_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PMFBGBCCEFG_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PMFBGBCCEFG_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::HCDKFAHHHMF*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::HCDKFAHHHMF*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PMFBGBCCEFG_HEOCKCBIPIM_OFFSET))(this);
	}

	::HCDKFAHHHMF* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::HCDKFAHHHMF*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PMFBGBCCEFG_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
