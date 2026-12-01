#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LMGOOMFBGII.h"

class OKPCOAFFANP;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define GKJABGCEDDE_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x141C1070)
#define GKJABGCEDDE_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x141C1300)
#define GKJABGCEDDE_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x141C1280)
#define GKJABGCEDDE_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x141C13A0)
#define GKJABGCEDDE_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x141C1030)
#define GKJABGCEDDE__CTOR_OFFSET UNITYSDK_OFFSET(0x141C1350)

inline static constexpr unsigned int GKJABGCEDDE_TypeDefinitionIndex = 12086;

class GKJABGCEDDE
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::Il2CppArray<::OKPCOAFFANP*>* LHGKCHCNPEH; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x30
	::LMGOOMFBGII KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GKJABGCEDDE__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GKJABGCEDDE_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + GKJABGCEDDE_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GKJABGCEDDE_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GKJABGCEDDE_HLAKNAIHFME_OFFSET))(this);
	}

	::OKPCOAFFANP* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::OKPCOAFFANP*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GKJABGCEDDE_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
