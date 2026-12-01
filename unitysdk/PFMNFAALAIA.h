#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LACMNKCEFMJ.h"

class GGCLJMCBDDL;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define PFMNFAALAIA_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1DA30DB0)
#define PFMNFAALAIA_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1DA31740)
#define PFMNFAALAIA_EKGMEKEODOB_OFFSET UNITYSDK_OFFSET(0x1DA310E0)
#define PFMNFAALAIA_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1DA31480)
#define PFMNFAALAIA_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1DA31040)
#define PFMNFAALAIA_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1DA30FC0)
#define PFMNFAALAIA_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1DA31520)
#define PFMNFAALAIA_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1DA30D70)
#define PFMNFAALAIA__CTOR_OFFSET UNITYSDK_OFFSET(0x1DA31090)

inline static constexpr unsigned int PFMNFAALAIA_TypeDefinitionIndex = 11546;

class PFMNFAALAIA
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::LACMNKCEFMJ KCEHKENCMFF; // 0x28
	::Il2CppArray<::GGCLJMCBDDL*>* LHGKCHCNPEH; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PFMNFAALAIA__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PFMNFAALAIA_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + PFMNFAALAIA_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PFMNFAALAIA_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PFMNFAALAIA_HLAKNAIHFME_OFFSET))(this);
	}

	::GGCLJMCBDDL* EKGMEKEODOB(::System::String* ODFHNLBHLIC)
	{
		return ((::GGCLJMCBDDL*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PFMNFAALAIA_EKGMEKEODOB_OFFSET))(this, ODFHNLBHLIC);
	}

	::GGCLJMCBDDL* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::GGCLJMCBDDL*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PFMNFAALAIA_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Collections::Generic::IReadOnlyList_1<::GGCLJMCBDDL*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::GGCLJMCBDDL*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PFMNFAALAIA_HEOCKCBIPIM_OFFSET))(this);
	}

	::GGCLJMCBDDL* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::GGCLJMCBDDL*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PFMNFAALAIA_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
