#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KDFLDHEEJMJ.h"

class AOKPEDOILEF;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define JGIIICDAFHO_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x182497B0)
#define JGIIICDAFHO_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x18249A40)
#define JGIIICDAFHO_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x182499C0)
#define JGIIICDAFHO_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x18249AE0)
#define JGIIICDAFHO_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x18249770)
#define JGIIICDAFHO__CTOR_OFFSET UNITYSDK_OFFSET(0x18249A90)

inline static constexpr unsigned int JGIIICDAFHO_TypeDefinitionIndex = 9713;

class JGIIICDAFHO
{
public:
	::Il2CppArray<::AOKPEDOILEF*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x30
	::KDFLDHEEJMJ KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JGIIICDAFHO__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JGIIICDAFHO_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + JGIIICDAFHO_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JGIIICDAFHO_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JGIIICDAFHO_HLAKNAIHFME_OFFSET))(this);
	}

	::AOKPEDOILEF* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::AOKPEDOILEF*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JGIIICDAFHO_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
