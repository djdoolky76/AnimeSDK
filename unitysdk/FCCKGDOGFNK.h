#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FFINNECMOGD.h"

class PNMECKHKIOI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define FCCKGDOGFNK_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x17994AE0)
#define FCCKGDOGFNK_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x17994CA0)
#define FCCKGDOGFNK_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x17994C90)
#define FCCKGDOGFNK_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x17994D10)
#define FCCKGDOGFNK_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x17994AA0)
#define FCCKGDOGFNK__CTOR_OFFSET UNITYSDK_OFFSET(0x17994CF0)

inline static constexpr unsigned int FCCKGDOGFNK_TypeDefinitionIndex = 12610;

class FCCKGDOGFNK
{
public:
	::FFINNECMOGD KCEHKENCMFF; // 0x20
	::Il2CppArray<::PNMECKHKIOI*>* LHGKCHCNPEH; // 0x38
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::System::Int32 DCHDHOLBCAC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FCCKGDOGFNK__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FCCKGDOGFNK_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + FCCKGDOGFNK_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FCCKGDOGFNK_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FCCKGDOGFNK_HLAKNAIHFME_OFFSET))(this);
	}

	::PNMECKHKIOI* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::PNMECKHKIOI*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FCCKGDOGFNK_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
