#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BKKAHJJPPFJ.h"

class CJAPAKHBDOJ;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define IGIAFOMOOPG_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x18D45700)
#define IGIAFOMOOPG_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x18D45C50)
#define IGIAFOMOOPG_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x18D45E10)
#define IGIAFOMOOPG_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x18D45990)
#define IGIAFOMOOPG_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x18D45910)
#define IGIAFOMOOPG_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x18D45A30)
#define IGIAFOMOOPG_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x18D456C0)
#define IGIAFOMOOPG__CTOR_OFFSET UNITYSDK_OFFSET(0x18D459E0)

inline static constexpr unsigned int IGIAFOMOOPG_TypeDefinitionIndex = 13980;

class IGIAFOMOOPG
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::Il2CppArray<::CJAPAKHBDOJ*>* LHGKCHCNPEH; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x30
	::BKKAHJJPPFJ KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IGIAFOMOOPG__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IGIAFOMOOPG_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + IGIAFOMOOPG_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IGIAFOMOOPG_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IGIAFOMOOPG_HLAKNAIHFME_OFFSET))(this);
	}

	::CJAPAKHBDOJ* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::CJAPAKHBDOJ*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + IGIAFOMOOPG_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::CJAPAKHBDOJ* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::CJAPAKHBDOJ*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + IGIAFOMOOPG_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::CJAPAKHBDOJ*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::CJAPAKHBDOJ*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IGIAFOMOOPG_HEOCKCBIPIM_OFFSET))(this);
	}
};
