#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HHFJNMPNHCH.h"

class HPLOAAKENKB;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define LPMEOBPFHFF_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1BB7C780)
#define LPMEOBPFHFF_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1BB7C940)
#define LPMEOBPFHFF_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1BB7C930)
#define LPMEOBPFHFF_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1BB7C9B0)
#define LPMEOBPFHFF_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1BB7C740)
#define LPMEOBPFHFF__CTOR_OFFSET UNITYSDK_OFFSET(0x1BB7C990)

inline static constexpr unsigned int LPMEOBPFHFF_TypeDefinitionIndex = 17629;

class LPMEOBPFHFF
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::HHFJNMPNHCH KCEHKENCMFF; // 0x28
	::Il2CppArray<::HPLOAAKENKB*>* LHGKCHCNPEH; // 0x40
	::System::Int32 DCHDHOLBCAC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPMEOBPFHFF__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LPMEOBPFHFF_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + LPMEOBPFHFF_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPMEOBPFHFF_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPMEOBPFHFF_HLAKNAIHFME_OFFSET))(this);
	}

	::HPLOAAKENKB* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::HPLOAAKENKB*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LPMEOBPFHFF_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
