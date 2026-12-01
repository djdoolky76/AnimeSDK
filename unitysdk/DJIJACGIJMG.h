#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PMECBLEFPIM.h"

class DDKBOHLAGML;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define DJIJACGIJMG_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x152968B0)
#define DJIJACGIJMG_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x15296B40)
#define DJIJACGIJMG_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x15296AC0)
#define DJIJACGIJMG_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x15296B90)
#define DJIJACGIJMG_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x15296870)
#define DJIJACGIJMG__CTOR_OFFSET UNITYSDK_OFFSET(0x15296820)

inline static constexpr unsigned int DJIJACGIJMG_TypeDefinitionIndex = 10484;

class DJIJACGIJMG
{
public:
	::PMECBLEFPIM KCEHKENCMFF; // 0x20
	::Il2CppArray<::DDKBOHLAGML*>* LHGKCHCNPEH; // 0x38
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DJIJACGIJMG__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DJIJACGIJMG_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + DJIJACGIJMG_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DJIJACGIJMG_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DJIJACGIJMG_HLAKNAIHFME_OFFSET))(this);
	}

	::DDKBOHLAGML* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::DDKBOHLAGML*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DJIJACGIJMG_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
