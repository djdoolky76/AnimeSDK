#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BHGFNIFDJNG.h"
#include "unitysdk/NFGKKPDJMBA.h"

class BOBEJONFECJ;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define ELJKIHFDCAM_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x168B2AA0)
#define ELJKIHFDCAM_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x168B2F40)
#define ELJKIHFDCAM_HEOBEOBPJPM_OFFSET UNITYSDK_OFFSET(0x168B2CB0)
#define ELJKIHFDCAM_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x168B2EA0)
#define ELJKIHFDCAM_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x168B2E00)
#define ELJKIHFDCAM_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x168B2D70)
#define ELJKIHFDCAM_IALCAEBAIAL_OFFSET UNITYSDK_OFFSET(0x168B31C0)
#define ELJKIHFDCAM_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x168B2A60)
#define ELJKIHFDCAM__CTOR_OFFSET UNITYSDK_OFFSET(0x168B2E50)

inline static constexpr unsigned int ELJKIHFDCAM_TypeDefinitionIndex = 14805;

class ELJKIHFDCAM
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BDMFGGBPEAO; // 0x20
	::Il2CppArray<::BOBEJONFECJ*>* LHGKCHCNPEH; // 0x28
	::BHGFNIFDJNG KCEHKENCMFF; // 0x30
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x50
	::System::Int32 DCHDHOLBCAC; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ELJKIHFDCAM__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ELJKIHFDCAM_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + ELJKIHFDCAM_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HEOBEOBPJPM(::NFGKKPDJMBA FAPFLAINMJM)
	{
		return ((::System::Void(*)(::PVOID, ::NFGKKPDJMBA))((::PBYTE)hIl2Cpp + ELJKIHFDCAM_HEOBEOBPJPM_OFFSET))(this, FAPFLAINMJM);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ELJKIHFDCAM_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ELJKIHFDCAM_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::BOBEJONFECJ*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::BOBEJONFECJ*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ELJKIHFDCAM_HEOCKCBIPIM_OFFSET))(this);
	}

	::BOBEJONFECJ* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::BOBEJONFECJ*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ELJKIHFDCAM_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::BOBEJONFECJ* IALCAEBAIAL(::System::String* ACDBLFKCBKO)
	{
		return ((::BOBEJONFECJ*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + ELJKIHFDCAM_IALCAEBAIAL_OFFSET))(this, ACDBLFKCBKO);
	}
};
