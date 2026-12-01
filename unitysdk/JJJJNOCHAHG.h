#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JBEMOOOKMGJ.h"

class BJMGIIMAIHM;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define JJJJNOCHAHG_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x158C1D30)
#define JJJJNOCHAHG_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x158C1FC0)
#define JJJJNOCHAHG_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x158C1F40)
#define JJJJNOCHAHG_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x158C2060)
#define JJJJNOCHAHG_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x158C1CF0)
#define JJJJNOCHAHG__CTOR_OFFSET UNITYSDK_OFFSET(0x158C2010)

inline static constexpr unsigned int JJJJNOCHAHG_TypeDefinitionIndex = 9796;

class JJJJNOCHAHG
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::JBEMOOOKMGJ KCEHKENCMFF; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x40
	::Il2CppArray<::BJMGIIMAIHM*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JJJJNOCHAHG__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JJJJNOCHAHG_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + JJJJNOCHAHG_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JJJJNOCHAHG_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JJJJNOCHAHG_HLAKNAIHFME_OFFSET))(this);
	}

	::BJMGIIMAIHM* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::BJMGIIMAIHM*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JJJJNOCHAHG_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
