#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LKGLLLPEKNA.h"

class PNPAIJPGIMG;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define HDJKHGMOEAB_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1CB8AAF0)
#define HDJKHGMOEAB_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1CB8AD20)
#define HDJKHGMOEAB_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1CB8AEE0)
#define HDJKHGMOEAB_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1CB8ACB0)
#define HDJKHGMOEAB_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1CB8ACA0)
#define HDJKHGMOEAB_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1CB8AF80)
#define HDJKHGMOEAB_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1CB8AAB0)
#define HDJKHGMOEAB__CTOR_OFFSET UNITYSDK_OFFSET(0x1CB8AD00)

inline static constexpr unsigned int HDJKHGMOEAB_TypeDefinitionIndex = 16443;

class HDJKHGMOEAB
{
public:
	::Il2CppArray<::PNPAIJPGIMG*>* LHGKCHCNPEH; // 0x20
	::LKGLLLPEKNA KCEHKENCMFF; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::System::Int32 DCHDHOLBCAC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HDJKHGMOEAB__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HDJKHGMOEAB_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + HDJKHGMOEAB_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HDJKHGMOEAB_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HDJKHGMOEAB_HLAKNAIHFME_OFFSET))(this);
	}

	::PNPAIJPGIMG* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::PNPAIJPGIMG*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HDJKHGMOEAB_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::PNPAIJPGIMG*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::PNPAIJPGIMG*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HDJKHGMOEAB_HEOCKCBIPIM_OFFSET))(this);
	}

	::PNPAIJPGIMG* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::PNPAIJPGIMG*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HDJKHGMOEAB_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
