#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BCDMPFDMMOG.h"

class OKMJAIHDEFI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define LMMLGMEOOMO_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x158D6D10)
#define LMMLGMEOOMO_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x158D7040)
#define LMMLGMEOOMO_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x158D7200)
#define LMMLGMEOOMO_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x158D6FA0)
#define LMMLGMEOOMO_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x158D6F20)
#define LMMLGMEOOMO_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x158D6CD0)
#define LMMLGMEOOMO__CTOR_OFFSET UNITYSDK_OFFSET(0x158D6FF0)

inline static constexpr unsigned int LMMLGMEOOMO_TypeDefinitionIndex = 9598;

class LMMLGMEOOMO
{
public:
	::BCDMPFDMMOG KCEHKENCMFF; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x38
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x40
	::Il2CppArray<::OKMJAIHDEFI*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LMMLGMEOOMO__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LMMLGMEOOMO_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + LMMLGMEOOMO_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LMMLGMEOOMO_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LMMLGMEOOMO_HLAKNAIHFME_OFFSET))(this);
	}

	::OKMJAIHDEFI* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::OKMJAIHDEFI*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LMMLGMEOOMO_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::OKMJAIHDEFI*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::OKMJAIHDEFI*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LMMLGMEOOMO_HEOCKCBIPIM_OFFSET))(this);
	}
};
