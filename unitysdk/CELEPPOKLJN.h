#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BIBBMEMDCDN.h"

class IHPKODCKHCM;
class OKBFMIJGBIH;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define CELEPPOKLJN_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x190B15F0)
#define CELEPPOKLJN_CFHDFFFCLCF_OFFSET UNITYSDK_OFFSET(0x190B1DA0)
#define CELEPPOKLJN_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x190B1B40)
#define CELEPPOKLJN_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x190B1D00)
#define CELEPPOKLJN_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x190B1880)
#define CELEPPOKLJN_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x190B1800)
#define CELEPPOKLJN_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x190B1920)
#define CELEPPOKLJN_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x190B15B0)
#define CELEPPOKLJN__CTOR_OFFSET UNITYSDK_OFFSET(0x190B18D0)

inline static constexpr unsigned int CELEPPOKLJN_TypeDefinitionIndex = 13047;

class CELEPPOKLJN
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::BIBBMEMDCDN KCEHKENCMFF; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::Il2CppArray<::IHPKODCKHCM*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CELEPPOKLJN__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CELEPPOKLJN_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + CELEPPOKLJN_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CELEPPOKLJN_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CELEPPOKLJN_HLAKNAIHFME_OFFSET))(this);
	}

	::IHPKODCKHCM* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::IHPKODCKHCM*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CELEPPOKLJN_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::IHPKODCKHCM* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::IHPKODCKHCM*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CELEPPOKLJN_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::IHPKODCKHCM*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::IHPKODCKHCM*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CELEPPOKLJN_HEOCKCBIPIM_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::OKBFMIJGBIH*>* CFHDFFFCLCF(::System::Int32 LCEPGOEFNCI)
	{
		return ((::System::Collections::Generic::List_1<::OKBFMIJGBIH*>*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CELEPPOKLJN_CFHDFFFCLCF_OFFSET))(this, LCEPGOEFNCI);
	}
};
