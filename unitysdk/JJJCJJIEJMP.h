#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CFCLDOMIIGH.h"

class BPPCKEBCKHH;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define JJJCJJIEJMP_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x145647F0)
#define JJJCJJIEJMP_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x14564A80)
#define JJJCJJIEJMP_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x14564A00)
#define JJJCJJIEJMP_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x14564B20)
#define JJJCJJIEJMP_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x145647B0)
#define JJJCJJIEJMP__CTOR_OFFSET UNITYSDK_OFFSET(0x14564AD0)

inline static constexpr unsigned int JJJCJJIEJMP_TypeDefinitionIndex = 16290;

class JJJCJJIEJMP
{
public:
	::Il2CppArray<::BPPCKEBCKHH*>* LHGKCHCNPEH; // 0x20
	::CFCLDOMIIGH KCEHKENCMFF; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JJJCJJIEJMP__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JJJCJJIEJMP_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + JJJCJJIEJMP_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JJJCJJIEJMP_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JJJCJJIEJMP_HLAKNAIHFME_OFFSET))(this);
	}

	::BPPCKEBCKHH* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::BPPCKEBCKHH*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JJJCJJIEJMP_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
