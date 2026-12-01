#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LOGKDOLGBAM.h"

class AIHAKOHIGIO;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define NBKKCICJPOM_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x18C47B60)
#define NBKKCICJPOM_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x18C47EE0)
#define NBKKCICJPOM_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x18C47E40)
#define NBKKCICJPOM_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x18C47DF0)
#define NBKKCICJPOM_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x18C47D70)
#define NBKKCICJPOM_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x18C47B20)
#define NBKKCICJPOM__CTOR_OFFSET UNITYSDK_OFFSET(0x18C47AD0)

inline static constexpr unsigned int NBKKCICJPOM_TypeDefinitionIndex = 13177;

class NBKKCICJPOM
{
public:
	::Il2CppArray<::AIHAKOHIGIO*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x28
	::LOGKDOLGBAM KCEHKENCMFF; // 0x30
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBKKCICJPOM__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NBKKCICJPOM_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + NBKKCICJPOM_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBKKCICJPOM_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBKKCICJPOM_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::AIHAKOHIGIO*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::AIHAKOHIGIO*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NBKKCICJPOM_HEOCKCBIPIM_OFFSET))(this);
	}

	::AIHAKOHIGIO* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::AIHAKOHIGIO*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NBKKCICJPOM_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
