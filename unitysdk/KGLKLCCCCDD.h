#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PKJAGNBBGFO.h"

class PBOFHIPNLNH;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define KGLKLCCCCDD_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x18256300)
#define KGLKLCCCCDD_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x18256590)
#define KGLKLCCCCDD_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x18256510)
#define KGLKLCCCCDD_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x18256630)
#define KGLKLCCCCDD_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x182562C0)
#define KGLKLCCCCDD__CTOR_OFFSET UNITYSDK_OFFSET(0x182565E0)

inline static constexpr unsigned int KGLKLCCCCDD_TypeDefinitionIndex = 15786;

class KGLKLCCCCDD
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::PKJAGNBBGFO KCEHKENCMFF; // 0x28
	::Il2CppArray<::PBOFHIPNLNH*>* LHGKCHCNPEH; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KGLKLCCCCDD__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KGLKLCCCCDD_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + KGLKLCCCCDD_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KGLKLCCCCDD_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KGLKLCCCCDD_HLAKNAIHFME_OFFSET))(this);
	}

	::PBOFHIPNLNH* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::PBOFHIPNLNH*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KGLKLCCCCDD_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
