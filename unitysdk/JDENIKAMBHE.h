#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KEPMCBDDJDE.h"

class ALAEPNFNLJD;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define JDENIKAMBHE_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1CB9F840)
#define JDENIKAMBHE_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1CB9FB70)
#define JDENIKAMBHE_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1CB9FF50)
#define JDENIKAMBHE_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1CB9FAD0)
#define JDENIKAMBHE_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1CB9FA50)
#define JDENIKAMBHE_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1CB9FD30)
#define JDENIKAMBHE_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1CB9F800)
#define JDENIKAMBHE__CTOR_OFFSET UNITYSDK_OFFSET(0x1CB9FB20)

inline static constexpr unsigned int JDENIKAMBHE_TypeDefinitionIndex = 15833;

class JDENIKAMBHE
{
public:
	::KEPMCBDDJDE KCEHKENCMFF; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x38
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x40
	::Il2CppArray<::ALAEPNFNLJD*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDENIKAMBHE__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JDENIKAMBHE_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + JDENIKAMBHE_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDENIKAMBHE_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDENIKAMBHE_HLAKNAIHFME_OFFSET))(this);
	}

	::ALAEPNFNLJD* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::ALAEPNFNLJD*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JDENIKAMBHE_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::ALAEPNFNLJD* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::ALAEPNFNLJD*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JDENIKAMBHE_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Collections::Generic::IReadOnlyList_1<::ALAEPNFNLJD*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::ALAEPNFNLJD*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JDENIKAMBHE_HEOCKCBIPIM_OFFSET))(this);
	}
};
