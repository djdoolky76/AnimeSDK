#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CDOBCPNMCGP.h"

class DKEFGMPDCCJ;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define MKAOJBDDNKO_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1E776AF0)
#define MKAOJBDDNKO_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1E776EC0)
#define MKAOJBDDNKO_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1E776E20)
#define MKAOJBDDNKO_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1E776D80)
#define MKAOJBDDNKO_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1E776D00)
#define MKAOJBDDNKO_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1E776AB0)
#define MKAOJBDDNKO__CTOR_OFFSET UNITYSDK_OFFSET(0x1E776DD0)

inline static constexpr unsigned int MKAOJBDDNKO_TypeDefinitionIndex = 13307;

class MKAOJBDDNKO
{
public:
	::Il2CppArray<::DKEFGMPDCCJ*>* LHGKCHCNPEH; // 0x20
	::CDOBCPNMCGP KCEHKENCMFF; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MKAOJBDDNKO__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MKAOJBDDNKO_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + MKAOJBDDNKO_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MKAOJBDDNKO_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MKAOJBDDNKO_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::DKEFGMPDCCJ*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::DKEFGMPDCCJ*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MKAOJBDDNKO_HEOCKCBIPIM_OFFSET))(this);
	}

	::DKEFGMPDCCJ* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::DKEFGMPDCCJ*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MKAOJBDDNKO_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
