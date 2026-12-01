#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LMCLAONNNDG.h"

class GOBCFMEGMJM;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define BOCKHGBNOPP_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x149D46C0)
#define BOCKHGBNOPP_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x149D4950)
#define BOCKHGBNOPP_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x149D48D0)
#define BOCKHGBNOPP_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x149D49F0)
#define BOCKHGBNOPP_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x149D4680)
#define BOCKHGBNOPP__CTOR_OFFSET UNITYSDK_OFFSET(0x149D49A0)

inline static constexpr unsigned int BOCKHGBNOPP_TypeDefinitionIndex = 13075;

class BOCKHGBNOPP
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::LMCLAONNNDG KCEHKENCMFF; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x40
	::Il2CppArray<::GOBCFMEGMJM*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BOCKHGBNOPP__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BOCKHGBNOPP_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + BOCKHGBNOPP_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BOCKHGBNOPP_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BOCKHGBNOPP_HLAKNAIHFME_OFFSET))(this);
	}

	::GOBCFMEGMJM* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::GOBCFMEGMJM*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BOCKHGBNOPP_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
