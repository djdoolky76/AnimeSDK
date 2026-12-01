#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OCLCADAJGHA.h"
#include "unitysdk/System/ValueTuple_2.h"

class AJECBFICFGD;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define CDLAFNFHAIF_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x15287830)
#define CDLAFNFHAIF_BOMKMOOBINK_OFFSET UNITYSDK_OFFSET(0x15287EE0)
#define CDLAFNFHAIF_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x15287BD0)
#define CDLAFNFHAIF_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x15287B30)
#define CDLAFNFHAIF_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x15287A90)
#define CDLAFNFHAIF_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x15287A10)
#define CDLAFNFHAIF_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x152877F0)
#define CDLAFNFHAIF__CTOR_OFFSET UNITYSDK_OFFSET(0x15287AE0)

inline static constexpr unsigned int CDLAFNFHAIF_TypeDefinitionIndex = 9238;

class CDLAFNFHAIF
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>*>* LHHFGGHNIKL; // 0x20
	::Il2CppArray<::AJECBFICFGD*>* LHGKCHCNPEH; // 0x28
	::OCLCADAJGHA KCEHKENCMFF; // 0x30
	::System::Collections::Generic::HashSet_1<::System::ValueTuple_2<::System::Int32, ::System::Int32>>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDLAFNFHAIF__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CDLAFNFHAIF_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + CDLAFNFHAIF_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDLAFNFHAIF_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDLAFNFHAIF_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::AJECBFICFGD*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::AJECBFICFGD*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CDLAFNFHAIF_HEOCKCBIPIM_OFFSET))(this);
	}

	::AJECBFICFGD* BOMKMOOBINK(::System::Int32 JGLOMJJFNEO, ::System::Int32 LKMDPPONOMD)
	{
		return ((::AJECBFICFGD*(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + CDLAFNFHAIF_BOMKMOOBINK_OFFSET))(this, JGLOMJJFNEO, LKMDPPONOMD);
	}

	::AJECBFICFGD* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::AJECBFICFGD*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CDLAFNFHAIF_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
