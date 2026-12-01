#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PPPPGEEMCAO.h"

class OBOAGFAKIDG;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define EOGBFNPCNOK_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x145B1230)
#define EOGBFNPCNOK_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x145B1600)
#define EOGBFNPCNOK_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x145B1560)
#define EOGBFNPCNOK_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x145B14C0)
#define EOGBFNPCNOK_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x145B1440)
#define EOGBFNPCNOK_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x145B11F0)
#define EOGBFNPCNOK__CTOR_OFFSET UNITYSDK_OFFSET(0x145B1510)

inline static constexpr unsigned int EOGBFNPCNOK_TypeDefinitionIndex = 9180;

class EOGBFNPCNOK
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::PPPPGEEMCAO KCEHKENCMFF; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::Il2CppArray<::OBOAGFAKIDG*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EOGBFNPCNOK__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EOGBFNPCNOK_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + EOGBFNPCNOK_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EOGBFNPCNOK_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EOGBFNPCNOK_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::OBOAGFAKIDG*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::OBOAGFAKIDG*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EOGBFNPCNOK_HEOCKCBIPIM_OFFSET))(this);
	}

	::OBOAGFAKIDG* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::OBOAGFAKIDG*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EOGBFNPCNOK_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
