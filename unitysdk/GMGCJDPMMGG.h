#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCFHLCDMICM.h"

class IPNBJCDIDBP;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define GMGCJDPMMGG_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x16C21F60)
#define GMGCJDPMMGG_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x16C222E0)
#define GMGCJDPMMGG_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x16C22240)
#define GMGCJDPMMGG_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x16C221F0)
#define GMGCJDPMMGG_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x16C22170)
#define GMGCJDPMMGG_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x16C21F20)
#define GMGCJDPMMGG__CTOR_OFFSET UNITYSDK_OFFSET(0x16C21ED0)

inline static constexpr unsigned int GMGCJDPMMGG_TypeDefinitionIndex = 11836;

class GMGCJDPMMGG
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::Il2CppArray<::IPNBJCDIDBP*>* LHGKCHCNPEH; // 0x28
	::NCFHLCDMICM KCEHKENCMFF; // 0x30
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMGCJDPMMGG__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GMGCJDPMMGG_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + GMGCJDPMMGG_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMGCJDPMMGG_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMGCJDPMMGG_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::IPNBJCDIDBP*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::IPNBJCDIDBP*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GMGCJDPMMGG_HEOCKCBIPIM_OFFSET))(this);
	}

	::IPNBJCDIDBP* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::IPNBJCDIDBP*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GMGCJDPMMGG_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
