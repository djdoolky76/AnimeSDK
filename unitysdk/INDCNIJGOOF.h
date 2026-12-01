#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ACEKIBAAKMC.h"

class IDKAPMKMMDJ;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define INDCNIJGOOF_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x189083E0)
#define INDCNIJGOOF_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x18908670)
#define INDCNIJGOOF_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x189085F0)
#define INDCNIJGOOF_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x18908710)
#define INDCNIJGOOF_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x189083A0)
#define INDCNIJGOOF__CTOR_OFFSET UNITYSDK_OFFSET(0x189086C0)

inline static constexpr unsigned int INDCNIJGOOF_TypeDefinitionIndex = 15313;

class INDCNIJGOOF
{
public:
	::ACEKIBAAKMC KCEHKENCMFF; // 0x20
	::Il2CppArray<::IDKAPMKMMDJ*>* LHGKCHCNPEH; // 0x38
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + INDCNIJGOOF__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + INDCNIJGOOF_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + INDCNIJGOOF_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + INDCNIJGOOF_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + INDCNIJGOOF_HLAKNAIHFME_OFFSET))(this);
	}

	::IDKAPMKMMDJ* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::IDKAPMKMMDJ*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + INDCNIJGOOF_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
