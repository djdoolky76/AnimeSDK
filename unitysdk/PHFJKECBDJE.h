#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LPIHMNPDIMC.h"

class JBFDFIDELMH;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define PHFJKECBDJE_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1E79B2C0)
#define PHFJKECBDJE_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1E79B810)
#define PHFJKECBDJE_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1E79B9D0)
#define PHFJKECBDJE_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1E79B550)
#define PHFJKECBDJE_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1E79B4D0)
#define PHFJKECBDJE_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1E79B5F0)
#define PHFJKECBDJE_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1E79B280)
#define PHFJKECBDJE__CTOR_OFFSET UNITYSDK_OFFSET(0x1E79B5A0)

inline static constexpr unsigned int PHFJKECBDJE_TypeDefinitionIndex = 16072;

class PHFJKECBDJE
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::Il2CppArray<::JBFDFIDELMH*>* LHGKCHCNPEH; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x30
	::LPIHMNPDIMC KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PHFJKECBDJE__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PHFJKECBDJE_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + PHFJKECBDJE_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PHFJKECBDJE_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PHFJKECBDJE_HLAKNAIHFME_OFFSET))(this);
	}

	::JBFDFIDELMH* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::JBFDFIDELMH*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PHFJKECBDJE_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::JBFDFIDELMH* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::JBFDFIDELMH*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PHFJKECBDJE_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::JBFDFIDELMH*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::JBFDFIDELMH*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PHFJKECBDJE_HEOCKCBIPIM_OFFSET))(this);
	}
};
