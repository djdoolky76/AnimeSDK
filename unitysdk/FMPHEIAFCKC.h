#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/APKMLGPKEBL.h"

class NABELLCPBOF;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define FMPHEIAFCKC_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1799C7E0)
#define FMPHEIAFCKC_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x177F1D90)
#define FMPHEIAFCKC_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x177F1F50)
#define FMPHEIAFCKC_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1799CA70)
#define FMPHEIAFCKC_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1799C9F0)
#define FMPHEIAFCKC_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1799C7A0)
#define FMPHEIAFCKC__CTOR_OFFSET UNITYSDK_OFFSET(0x177F1D40)

inline static constexpr unsigned int FMPHEIAFCKC_TypeDefinitionIndex = 12271;

class FMPHEIAFCKC
{
public:
	::APKMLGPKEBL KCEHKENCMFF; // 0x20
	::Il2CppArray<::NABELLCPBOF*>* LHGKCHCNPEH; // 0x38
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FMPHEIAFCKC__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FMPHEIAFCKC_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + FMPHEIAFCKC_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FMPHEIAFCKC_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FMPHEIAFCKC_HLAKNAIHFME_OFFSET))(this);
	}

	::NABELLCPBOF* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::NABELLCPBOF*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FMPHEIAFCKC_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::NABELLCPBOF*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::NABELLCPBOF*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FMPHEIAFCKC_HEOCKCBIPIM_OFFSET))(this);
	}
};
