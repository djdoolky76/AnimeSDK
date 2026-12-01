#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PCBKCCOPKKD.h"

class JHIMKOKJOEA;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define DNGEKGAAENO_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x17AF8750)
#define DNGEKGAAENO_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x17AF89E0)
#define DNGEKGAAENO_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x17AF8960)
#define DNGEKGAAENO_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x17AF8A80)
#define DNGEKGAAENO_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x17AF8710)
#define DNGEKGAAENO__CTOR_OFFSET UNITYSDK_OFFSET(0x17AF8A30)

inline static constexpr unsigned int DNGEKGAAENO_TypeDefinitionIndex = 17415;

class DNGEKGAAENO
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::PCBKCCOPKKD KCEHKENCMFF; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::Il2CppArray<::JHIMKOKJOEA*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNGEKGAAENO__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DNGEKGAAENO_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + DNGEKGAAENO_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNGEKGAAENO_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNGEKGAAENO_HLAKNAIHFME_OFFSET))(this);
	}

	::JHIMKOKJOEA* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::JHIMKOKJOEA*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DNGEKGAAENO_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
