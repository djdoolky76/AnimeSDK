#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ADHPBCGAADK.h"

class AKGMFKPEDGL;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define MDPCJKEFMJB_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1772EC70)
#define MDPCJKEFMJB_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1772EF00)
#define MDPCJKEFMJB_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1772EE80)
#define MDPCJKEFMJB_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1772EFA0)
#define MDPCJKEFMJB_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1772EC30)
#define MDPCJKEFMJB__CTOR_OFFSET UNITYSDK_OFFSET(0x1772EF50)

inline static constexpr unsigned int MDPCJKEFMJB_TypeDefinitionIndex = 9849;

class MDPCJKEFMJB
{
public:
	::Il2CppArray<::AKGMFKPEDGL*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x30
	::ADHPBCGAADK KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDPCJKEFMJB__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MDPCJKEFMJB_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + MDPCJKEFMJB_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDPCJKEFMJB_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDPCJKEFMJB_HLAKNAIHFME_OFFSET))(this);
	}

	::AKGMFKPEDGL* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::AKGMFKPEDGL*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MDPCJKEFMJB_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
