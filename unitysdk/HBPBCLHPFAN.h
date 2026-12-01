#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LEJDFOOIFBB.h"

class BCGCEKCEFJM;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define HBPBCLHPFAN_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1822D4E0)
#define HBPBCLHPFAN_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1822DAD0)
#define HBPBCLHPFAN_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1822DA30)
#define HBPBCLHPFAN_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1822D770)
#define HBPBCLHPFAN_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1822D6F0)
#define HBPBCLHPFAN_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1822D810)
#define HBPBCLHPFAN_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1822D4A0)
#define HBPBCLHPFAN__CTOR_OFFSET UNITYSDK_OFFSET(0x1822D7C0)

inline static constexpr unsigned int HBPBCLHPFAN_TypeDefinitionIndex = 15526;

class HBPBCLHPFAN
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::LEJDFOOIFBB KCEHKENCMFF; // 0x28
	::Il2CppArray<::BCGCEKCEFJM*>* LHGKCHCNPEH; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HBPBCLHPFAN__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HBPBCLHPFAN_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + HBPBCLHPFAN_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HBPBCLHPFAN_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HBPBCLHPFAN_HLAKNAIHFME_OFFSET))(this);
	}

	::BCGCEKCEFJM* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::BCGCEKCEFJM*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HBPBCLHPFAN_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Collections::Generic::IReadOnlyList_1<::BCGCEKCEFJM*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::BCGCEKCEFJM*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HBPBCLHPFAN_HEOCKCBIPIM_OFFSET))(this);
	}

	::BCGCEKCEFJM* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::BCGCEKCEFJM*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HBPBCLHPFAN_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
