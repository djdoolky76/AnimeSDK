#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DFNDHNMMIPJ.h"

class DKBDACKMBLF;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define DPADAFOFCOD_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x190C3EB0)
#define DPADAFOFCOD_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x190C4280)
#define DPADAFOFCOD_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x190C41E0)
#define DPADAFOFCOD_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x190C4140)
#define DPADAFOFCOD_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x190C40C0)
#define DPADAFOFCOD_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x190C3E70)
#define DPADAFOFCOD__CTOR_OFFSET UNITYSDK_OFFSET(0x190C4190)

inline static constexpr unsigned int DPADAFOFCOD_TypeDefinitionIndex = 11874;

class DPADAFOFCOD
{
public:
	::Il2CppArray<::DKBDACKMBLF*>* LHGKCHCNPEH; // 0x20
	::DFNDHNMMIPJ KCEHKENCMFF; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DPADAFOFCOD__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DPADAFOFCOD_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + DPADAFOFCOD_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DPADAFOFCOD_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DPADAFOFCOD_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::DKBDACKMBLF*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::DKBDACKMBLF*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DPADAFOFCOD_HEOCKCBIPIM_OFFSET))(this);
	}

	::DKBDACKMBLF* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::DKBDACKMBLF*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DPADAFOFCOD_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
