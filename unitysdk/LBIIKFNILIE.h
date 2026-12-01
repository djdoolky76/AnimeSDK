#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AOMIFDPMPDF.h"

class LMBNEHOBEKJ;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define LBIIKFNILIE_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1D8ED830)
#define LBIIKFNILIE_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1D8ED9F0)
#define LBIIKFNILIE_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1D8ED9E0)
#define LBIIKFNILIE_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1D8EDA60)
#define LBIIKFNILIE_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1D8ED7F0)
#define LBIIKFNILIE__CTOR_OFFSET UNITYSDK_OFFSET(0x1D8EDA40)

inline static constexpr unsigned int LBIIKFNILIE_TypeDefinitionIndex = 15810;

class LBIIKFNILIE
{
public:
	::AOMIFDPMPDF KCEHKENCMFF; // 0x20
	::Il2CppArray<::LMBNEHOBEKJ*>* LHGKCHCNPEH; // 0x38
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::System::Int32 DCHDHOLBCAC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LBIIKFNILIE__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LBIIKFNILIE_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + LBIIKFNILIE_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LBIIKFNILIE_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LBIIKFNILIE_HLAKNAIHFME_OFFSET))(this);
	}

	::LMBNEHOBEKJ* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::LMBNEHOBEKJ*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LBIIKFNILIE_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
