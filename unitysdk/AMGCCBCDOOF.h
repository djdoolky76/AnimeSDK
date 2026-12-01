#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LEKMCCLCEHI.h"

class MHEGBJEMMHB;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define AMGCCBCDOOF_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x19325470)
#define AMGCCBCDOOF_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x19325A60)
#define AMGCCBCDOOF_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x193259C0)
#define AMGCCBCDOOF_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x19325700)
#define AMGCCBCDOOF_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x19325680)
#define AMGCCBCDOOF_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x193257A0)
#define AMGCCBCDOOF_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x19325430)
#define AMGCCBCDOOF__CTOR_OFFSET UNITYSDK_OFFSET(0x19325750)

inline static constexpr unsigned int AMGCCBCDOOF_TypeDefinitionIndex = 9857;

class AMGCCBCDOOF
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::LEKMCCLCEHI KCEHKENCMFF; // 0x30
	::Il2CppArray<::MHEGBJEMMHB*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMGCCBCDOOF__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMGCCBCDOOF_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + AMGCCBCDOOF_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMGCCBCDOOF_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMGCCBCDOOF_HLAKNAIHFME_OFFSET))(this);
	}

	::MHEGBJEMMHB* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::MHEGBJEMMHB*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AMGCCBCDOOF_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Collections::Generic::IReadOnlyList_1<::MHEGBJEMMHB*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::MHEGBJEMMHB*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMGCCBCDOOF_HEOCKCBIPIM_OFFSET))(this);
	}

	::MHEGBJEMMHB* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::MHEGBJEMMHB*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AMGCCBCDOOF_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
