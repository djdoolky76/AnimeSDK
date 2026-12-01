#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FMNMIIHHKIA.h"

class LHMFFPHBLAB;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define MKFLNFHPMPG_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1E777650)
#define MKFLNFHPMPG_DELFONINMHL_OFFSET UNITYSDK_OFFSET(0x1E777B50)
#define MKFLNFHPMPG_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1E777990)
#define MKFLNFHPMPG_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1E777EB0)
#define MKFLNFHPMPG_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1E7778F0)
#define MKFLNFHPMPG_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1E777860)
#define MKFLNFHPMPG_JPDAOIKMDJL_OFFSET UNITYSDK_OFFSET(0x1E777F50)
#define MKFLNFHPMPG_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1E777610)
#define MKFLNFHPMPG__CTOR_OFFSET UNITYSDK_OFFSET(0x1E777940)

inline static constexpr unsigned int MKFLNFHPMPG_TypeDefinitionIndex = 12820;

class MKFLNFHPMPG
{
public:
	::Il2CppArray<::LHMFFPHBLAB*>* LHGKCHCNPEH; // 0x20
	::FMNMIIHHKIA KCEHKENCMFF; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::LHMFFPHBLAB*>* GJKLKBOBAAO; // 0x50
	::System::Int32 DCHDHOLBCAC; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MKFLNFHPMPG__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MKFLNFHPMPG_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + MKFLNFHPMPG_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MKFLNFHPMPG_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MKFLNFHPMPG_HLAKNAIHFME_OFFSET))(this);
	}

	::LHMFFPHBLAB* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::LHMFFPHBLAB*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MKFLNFHPMPG_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Void DELFONINMHL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MKFLNFHPMPG_DELFONINMHL_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::LHMFFPHBLAB*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::LHMFFPHBLAB*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MKFLNFHPMPG_HEOCKCBIPIM_OFFSET))(this);
	}

	::LHMFFPHBLAB* JPDAOIKMDJL(::System::Int32 JIHDGCFLHGI)
	{
		return ((::LHMFFPHBLAB*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MKFLNFHPMPG_JPDAOIKMDJL_OFFSET))(this, JIHDGCFLHGI);
	}
};
