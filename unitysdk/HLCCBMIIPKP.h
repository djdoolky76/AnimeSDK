#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GGEPGFDOMMI.h"

class GOFGALFINPG;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define HLCCBMIIPKP_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x173EEED0)
#define HLCCBMIIPKP_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x173EF2A0)
#define HLCCBMIIPKP_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x173EF760)
#define HLCCBMIIPKP_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x173EF1D0)
#define HLCCBMIIPKP_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x173EF120)
#define HLCCBMIIPKP_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x173EF4F0)
#define HLCCBMIIPKP_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x173EEE90)
#define HLCCBMIIPKP__CTOR_OFFSET UNITYSDK_OFFSET(0x173EF250)

inline static constexpr unsigned int HLCCBMIIPKP_TypeDefinitionIndex = 42117;

class HLCCBMIIPKP
{
public:
	::GGEPGFDOMMI KCEHKENCMFF; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int64>* LIBIBMJKNIP; // 0x38
	::Il2CppArray<::GOFGALFINPG*>* LHGKCHCNPEH; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int64, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HLCCBMIIPKP__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HLCCBMIIPKP_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + HLCCBMIIPKP_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HLCCBMIIPKP_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HLCCBMIIPKP_HLAKNAIHFME_OFFSET))(this);
	}

	::GOFGALFINPG* DGIHJDOIJOF(::System::Int32 FFBEMFIJNHJ)
	{
		return ((::GOFGALFINPG*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HLCCBMIIPKP_DGIHJDOIJOF_OFFSET))(this, FFBEMFIJNHJ);
	}

	::GOFGALFINPG* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI, ::System::Int32 GDEEHCDMCCN)
	{
		return ((::GOFGALFINPG*(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + HLCCBMIIPKP_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI, GDEEHCDMCCN);
	}

	::Il2CppArray<::GOFGALFINPG*>* HEOCKCBIPIM()
	{
		return ((::Il2CppArray<::GOFGALFINPG*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HLCCBMIIPKP_HEOCKCBIPIM_OFFSET))(this);
	}
};
