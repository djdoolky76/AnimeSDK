#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ILBLACGJHPD.h"
#include "unitysdk/System/ValueTuple_2.h"

class NHFFACPFPCL;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define IDIMHFHOLNO_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x18D41950)
#define IDIMHFHOLNO_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x18D41C50)
#define IDIMHFHOLNO_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x18D41F60)
#define IDIMHFHOLNO_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x18D41BB0)
#define IDIMHFHOLNO_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x18D41B30)
#define IDIMHFHOLNO_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x18D41910)
#define IDIMHFHOLNO__CTOR_OFFSET UNITYSDK_OFFSET(0x18D41C00)

inline static constexpr unsigned int IDIMHFHOLNO_TypeDefinitionIndex = 15120;

class IDIMHFHOLNO
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>*>* LHHFGGHNIKL; // 0x20
	::Il2CppArray<::NHFFACPFPCL*>* LHGKCHCNPEH; // 0x28
	::System::Collections::Generic::HashSet_1<::System::ValueTuple_2<::System::Int32, ::System::Int32>>* LIBIBMJKNIP; // 0x30
	::ILBLACGJHPD KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IDIMHFHOLNO__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IDIMHFHOLNO_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + IDIMHFHOLNO_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IDIMHFHOLNO_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IDIMHFHOLNO_HLAKNAIHFME_OFFSET))(this);
	}

	::NHFFACPFPCL* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::NHFFACPFPCL*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + IDIMHFHOLNO_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::NHFFACPFPCL*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::NHFFACPFPCL*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IDIMHFHOLNO_HEOCKCBIPIM_OFFSET))(this);
	}
};
