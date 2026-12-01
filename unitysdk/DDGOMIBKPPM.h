#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FICGJPKLPPB.h"

class OJBEPIPGBHD;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define DDGOMIBKPPM_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1459D8E0)
#define DDGOMIBKPPM_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1459DB10)
#define DDGOMIBKPPM_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1459DA90)
#define DDGOMIBKPPM_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1459DB60)
#define DDGOMIBKPPM_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1459D8A0)
#define DDGOMIBKPPM__CTOR_OFFSET UNITYSDK_OFFSET(0x1459D7D0)

inline static constexpr unsigned int DDGOMIBKPPM_TypeDefinitionIndex = 13033;

class DDGOMIBKPPM
{
public:
	::Il2CppArray<::OJBEPIPGBHD*>* LHGKCHCNPEH; // 0x20
	::FICGJPKLPPB KCEHKENCMFF; // 0x28
	::System::Collections::Generic::HashSet_1<::System::String*>* LIBIBMJKNIP; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DDGOMIBKPPM__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DDGOMIBKPPM_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + DDGOMIBKPPM_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DDGOMIBKPPM_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DDGOMIBKPPM_HLAKNAIHFME_OFFSET))(this);
	}

	::OJBEPIPGBHD* KEPAGLBPLBM(::System::String* NPEBDKCKMOI)
	{
		return ((::OJBEPIPGBHD*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + DDGOMIBKPPM_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
