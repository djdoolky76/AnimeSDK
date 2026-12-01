#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OJLCNBEGDNG.h"

class MDLJKEBPMKC;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define OBOGGOCGLDC_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1E78E010)
#define OBOGGOCGLDC_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1E78E370)
#define OBOGGOCGLDC_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1E78E2F0)
#define OBOGGOCGLDC_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1E78E410)
#define OBOGGOCGLDC_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1E78DFD0)
#define OBOGGOCGLDC__CTOR_OFFSET UNITYSDK_OFFSET(0x1E78E3C0)

inline static constexpr unsigned int OBOGGOCGLDC_TypeDefinitionIndex = 13977;

class OBOGGOCGLDC
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::Il2CppArray<::MDLJKEBPMKC*>* LHGKCHCNPEH; // 0x28
	::OJLCNBEGDNG KCEHKENCMFF; // 0x30
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OBOGGOCGLDC__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OBOGGOCGLDC_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + OBOGGOCGLDC_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OBOGGOCGLDC_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OBOGGOCGLDC_HLAKNAIHFME_OFFSET))(this);
	}

	::MDLJKEBPMKC* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::MDLJKEBPMKC*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + OBOGGOCGLDC_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
