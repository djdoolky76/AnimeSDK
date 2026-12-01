#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CDMAGGJNHLF.h"

class NOFAJEFMCCK;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define EGBIDGNJELD_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x168AF3A0)
#define EGBIDGNJELD_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x168AF720)
#define EGBIDGNJELD_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x168AF680)
#define EGBIDGNJELD_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x168AF630)
#define EGBIDGNJELD_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x168AF5B0)
#define EGBIDGNJELD_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x168AF8E0)
#define EGBIDGNJELD_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x168AF360)
#define EGBIDGNJELD__CTOR_OFFSET UNITYSDK_OFFSET(0x168AF310)

inline static constexpr unsigned int EGBIDGNJELD_TypeDefinitionIndex = 16989;

class EGBIDGNJELD
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x28
	::Il2CppArray<::NOFAJEFMCCK*>* LHGKCHCNPEH; // 0x30
	::CDMAGGJNHLF KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EGBIDGNJELD__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EGBIDGNJELD_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + EGBIDGNJELD_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EGBIDGNJELD_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EGBIDGNJELD_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::NOFAJEFMCCK*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::NOFAJEFMCCK*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EGBIDGNJELD_HEOCKCBIPIM_OFFSET))(this);
	}

	::NOFAJEFMCCK* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::NOFAJEFMCCK*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EGBIDGNJELD_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::NOFAJEFMCCK* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::NOFAJEFMCCK*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EGBIDGNJELD_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
