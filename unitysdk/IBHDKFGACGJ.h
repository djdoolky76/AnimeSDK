#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NLCBDFKAHAO.h"

class GEKAOIKDEII;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define IBHDKFGACGJ_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x17815930)
#define IBHDKFGACGJ_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x17815F20)
#define IBHDKFGACGJ_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x17815E80)
#define IBHDKFGACGJ_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x17815BC0)
#define IBHDKFGACGJ_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x17815B40)
#define IBHDKFGACGJ_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x17815C60)
#define IBHDKFGACGJ_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x178158F0)
#define IBHDKFGACGJ__CTOR_OFFSET UNITYSDK_OFFSET(0x17815C10)

inline static constexpr unsigned int IBHDKFGACGJ_TypeDefinitionIndex = 17006;

class IBHDKFGACGJ
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::NLCBDFKAHAO KCEHKENCMFF; // 0x30
	::Il2CppArray<::GEKAOIKDEII*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IBHDKFGACGJ__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IBHDKFGACGJ_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + IBHDKFGACGJ_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IBHDKFGACGJ_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IBHDKFGACGJ_HLAKNAIHFME_OFFSET))(this);
	}

	::GEKAOIKDEII* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::GEKAOIKDEII*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + IBHDKFGACGJ_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Collections::Generic::IReadOnlyList_1<::GEKAOIKDEII*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::GEKAOIKDEII*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IBHDKFGACGJ_HEOCKCBIPIM_OFFSET))(this);
	}

	::GEKAOIKDEII* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::GEKAOIKDEII*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + IBHDKFGACGJ_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
