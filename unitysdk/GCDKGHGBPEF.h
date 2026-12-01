#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GDOJJMOFBHC.h"

class PFKEMJJAOFK;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define GCDKGHGBPEF_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x17FA9660)
#define GCDKGHGBPEF_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x17FA9990)
#define GCDKGHGBPEF_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x17FA9B50)
#define GCDKGHGBPEF_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x17FA98F0)
#define GCDKGHGBPEF_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x17FA9870)
#define GCDKGHGBPEF_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x17FA9BF0)
#define GCDKGHGBPEF_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x17FA9620)
#define GCDKGHGBPEF__CTOR_OFFSET UNITYSDK_OFFSET(0x17FA9940)

inline static constexpr unsigned int GCDKGHGBPEF_TypeDefinitionIndex = 13910;

class GCDKGHGBPEF
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::Il2CppArray<::PFKEMJJAOFK*>* LHGKCHCNPEH; // 0x28
	::GDOJJMOFBHC KCEHKENCMFF; // 0x30
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCDKGHGBPEF__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GCDKGHGBPEF_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + GCDKGHGBPEF_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCDKGHGBPEF_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCDKGHGBPEF_HLAKNAIHFME_OFFSET))(this);
	}

	::PFKEMJJAOFK* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::PFKEMJJAOFK*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GCDKGHGBPEF_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::PFKEMJJAOFK*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::PFKEMJJAOFK*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GCDKGHGBPEF_HEOCKCBIPIM_OFFSET))(this);
	}

	::PFKEMJJAOFK* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::PFKEMJJAOFK*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GCDKGHGBPEF_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
