#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EMPNOMPENND.h"

class AAHKNIGBPNA;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define EGECABNDLNP_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1535F400)
#define EGECABNDLNP_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1535F7D0)
#define EGECABNDLNP_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1535F730)
#define EGECABNDLNP_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1535F690)
#define EGECABNDLNP_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1535F610)
#define EGECABNDLNP_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1535F9C0)
#define EGECABNDLNP_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1535F3C0)
#define EGECABNDLNP__CTOR_OFFSET UNITYSDK_OFFSET(0x1535F6E0)

inline static constexpr unsigned int EGECABNDLNP_TypeDefinitionIndex = 10907;

class EGECABNDLNP
{
public:
	::EMPNOMPENND KCEHKENCMFF; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x38
	::Il2CppArray<::AAHKNIGBPNA*>* LHGKCHCNPEH; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EGECABNDLNP__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EGECABNDLNP_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + EGECABNDLNP_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EGECABNDLNP_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EGECABNDLNP_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::AAHKNIGBPNA*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::AAHKNIGBPNA*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EGECABNDLNP_HEOCKCBIPIM_OFFSET))(this);
	}

	::AAHKNIGBPNA* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::AAHKNIGBPNA*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EGECABNDLNP_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::AAHKNIGBPNA* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::AAHKNIGBPNA*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EGECABNDLNP_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
