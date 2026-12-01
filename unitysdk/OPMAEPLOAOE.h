#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FBMFPCOCOLK.h"

class OGODMGOBMAF;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define OPMAEPLOAOE_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1E798080)
#define OPMAEPLOAOE_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1E7983B0)
#define OPMAEPLOAOE_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1E798790)
#define OPMAEPLOAOE_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1E798310)
#define OPMAEPLOAOE_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1E798290)
#define OPMAEPLOAOE_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1E798570)
#define OPMAEPLOAOE_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1E798040)
#define OPMAEPLOAOE__CTOR_OFFSET UNITYSDK_OFFSET(0x1E798360)

inline static constexpr unsigned int OPMAEPLOAOE_TypeDefinitionIndex = 16608;

class OPMAEPLOAOE
{
public:
	::Il2CppArray<::OGODMGOBMAF*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x30
	::FBMFPCOCOLK KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OPMAEPLOAOE__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OPMAEPLOAOE_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + OPMAEPLOAOE_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OPMAEPLOAOE_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OPMAEPLOAOE_HLAKNAIHFME_OFFSET))(this);
	}

	::OGODMGOBMAF* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::OGODMGOBMAF*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + OPMAEPLOAOE_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::OGODMGOBMAF* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::OGODMGOBMAF*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + OPMAEPLOAOE_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Collections::Generic::IReadOnlyList_1<::OGODMGOBMAF*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::OGODMGOBMAF*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OPMAEPLOAOE_HEOCKCBIPIM_OFFSET))(this);
	}
};
