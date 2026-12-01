#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FDCKMFBGBIJ.h"

class KBIHBOKPHMO;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define KODKODNFKCO_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x14972570)
#define KODKODNFKCO_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x14972800)
#define KODKODNFKCO_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x14972780)
#define KODKODNFKCO_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x149728A0)
#define KODKODNFKCO_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x14972530)
#define KODKODNFKCO__CTOR_OFFSET UNITYSDK_OFFSET(0x14972850)

inline static constexpr unsigned int KODKODNFKCO_TypeDefinitionIndex = 16032;

class KODKODNFKCO
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::FDCKMFBGBIJ KCEHKENCMFF; // 0x28
	::Il2CppArray<::KBIHBOKPHMO*>* LHGKCHCNPEH; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KODKODNFKCO__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KODKODNFKCO_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + KODKODNFKCO_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KODKODNFKCO_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KODKODNFKCO_HLAKNAIHFME_OFFSET))(this);
	}

	::KBIHBOKPHMO* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::KBIHBOKPHMO*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KODKODNFKCO_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
