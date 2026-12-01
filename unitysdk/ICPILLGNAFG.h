#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DGMPMMDAEBN.h"

class DJGCEBCBFOC;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define ICPILLGNAFG_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x149574F0)
#define ICPILLGNAFG_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x14957780)
#define ICPILLGNAFG_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x14957700)
#define ICPILLGNAFG_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x14957820)
#define ICPILLGNAFG_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x149574B0)
#define ICPILLGNAFG__CTOR_OFFSET UNITYSDK_OFFSET(0x149577D0)

inline static constexpr unsigned int ICPILLGNAFG_TypeDefinitionIndex = 17218;

class ICPILLGNAFG
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::Il2CppArray<::DJGCEBCBFOC*>* LHGKCHCNPEH; // 0x28
	::DGMPMMDAEBN KCEHKENCMFF; // 0x30
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ICPILLGNAFG__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ICPILLGNAFG_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + ICPILLGNAFG_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ICPILLGNAFG_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ICPILLGNAFG_HLAKNAIHFME_OFFSET))(this);
	}

	::DJGCEBCBFOC* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::DJGCEBCBFOC*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ICPILLGNAFG_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
