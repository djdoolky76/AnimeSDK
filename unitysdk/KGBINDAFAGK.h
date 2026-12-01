#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MIKGJFPOAHM.h"

class IDOENPMJKFN;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define KGBINDAFAGK_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x189164E0)
#define KGBINDAFAGK_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x189166A0)
#define KGBINDAFAGK_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x18916690)
#define KGBINDAFAGK_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x18916710)
#define KGBINDAFAGK_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x189164A0)
#define KGBINDAFAGK__CTOR_OFFSET UNITYSDK_OFFSET(0x189166F0)

inline static constexpr unsigned int KGBINDAFAGK_TypeDefinitionIndex = 14300;

class KGBINDAFAGK
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::MIKGJFPOAHM KCEHKENCMFF; // 0x28
	::Il2CppArray<::IDOENPMJKFN*>* LHGKCHCNPEH; // 0x40
	::System::Int32 DCHDHOLBCAC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KGBINDAFAGK__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KGBINDAFAGK_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + KGBINDAFAGK_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KGBINDAFAGK_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KGBINDAFAGK_HLAKNAIHFME_OFFSET))(this);
	}

	::IDOENPMJKFN* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::IDOENPMJKFN*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KGBINDAFAGK_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
