#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LNFHCGJDLLL.h"

class HNFBOPOCNNJ;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define GLHBIKFOJIA_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x158A0770)
#define GLHBIKFOJIA_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x158A0B40)
#define GLHBIKFOJIA_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x158A0AA0)
#define GLHBIKFOJIA_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x158A0A00)
#define GLHBIKFOJIA_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x158A0980)
#define GLHBIKFOJIA_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x158A0D00)
#define GLHBIKFOJIA_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x158A0730)
#define GLHBIKFOJIA__CTOR_OFFSET UNITYSDK_OFFSET(0x158A0A50)

inline static constexpr unsigned int GLHBIKFOJIA_TypeDefinitionIndex = 12237;

class GLHBIKFOJIA
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x28
	::Il2CppArray<::HNFBOPOCNNJ*>* LHGKCHCNPEH; // 0x30
	::LNFHCGJDLLL KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GLHBIKFOJIA__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GLHBIKFOJIA_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + GLHBIKFOJIA_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GLHBIKFOJIA_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GLHBIKFOJIA_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::HNFBOPOCNNJ*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::HNFBOPOCNNJ*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GLHBIKFOJIA_HEOCKCBIPIM_OFFSET))(this);
	}

	::HNFBOPOCNNJ* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::HNFBOPOCNNJ*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GLHBIKFOJIA_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::HNFBOPOCNNJ* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::HNFBOPOCNNJ*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GLHBIKFOJIA_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
