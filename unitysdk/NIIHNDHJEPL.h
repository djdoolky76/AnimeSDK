#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AEIPPOMBCHO.h"

class NLAJKADMPLB;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define NIIHNDHJEPL_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1D5400A0)
#define NIIHNDHJEPL_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1D540330)
#define NIIHNDHJEPL_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1D5402B0)
#define NIIHNDHJEPL_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1D5403D0)
#define NIIHNDHJEPL_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1D540060)
#define NIIHNDHJEPL__CTOR_OFFSET UNITYSDK_OFFSET(0x1D540380)

inline static constexpr unsigned int NIIHNDHJEPL_TypeDefinitionIndex = 17701;

class NIIHNDHJEPL
{
public:
	::AEIPPOMBCHO KCEHKENCMFF; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x38
	::Il2CppArray<::NLAJKADMPLB*>* LHGKCHCNPEH; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NIIHNDHJEPL__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NIIHNDHJEPL_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + NIIHNDHJEPL_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NIIHNDHJEPL_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NIIHNDHJEPL_HLAKNAIHFME_OFFSET))(this);
	}

	::NLAJKADMPLB* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::NLAJKADMPLB*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NIIHNDHJEPL_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
