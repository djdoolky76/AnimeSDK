#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KNCDPMDLPDD.h"

class OCNOABBKFHN;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define IMMCKBLAAEM_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x18D48890)
#define IMMCKBLAAEM_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x18D48B60)
#define IMMCKBLAAEM_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x18D48AC0)
#define IMMCKBLAAEM_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x18D48A50)
#define IMMCKBLAAEM_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x18D48A40)
#define IMMCKBLAAEM_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x18D48D20)
#define IMMCKBLAAEM_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x18D48850)
#define IMMCKBLAAEM__CTOR_OFFSET UNITYSDK_OFFSET(0x18D48AA0)

inline static constexpr unsigned int IMMCKBLAAEM_TypeDefinitionIndex = 14959;

class IMMCKBLAAEM
{
public:
	::Il2CppArray<::OCNOABBKFHN*>* LHGKCHCNPEH; // 0x20
	::KNCDPMDLPDD KCEHKENCMFF; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::System::Int32 DCHDHOLBCAC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IMMCKBLAAEM__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IMMCKBLAAEM_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + IMMCKBLAAEM_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IMMCKBLAAEM_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IMMCKBLAAEM_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::OCNOABBKFHN*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::OCNOABBKFHN*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IMMCKBLAAEM_HEOCKCBIPIM_OFFSET))(this);
	}

	::OCNOABBKFHN* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::OCNOABBKFHN*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + IMMCKBLAAEM_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::OCNOABBKFHN* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::OCNOABBKFHN*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + IMMCKBLAAEM_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
