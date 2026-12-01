#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JIMCEGMLEBD.h"

class EAKALFHBKPO;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define KJNIBHBIBLL_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x18D5FE30)
#define KJNIBHBIBLL_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x18D5FFF0)
#define KJNIBHBIBLL_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x18D5FFE0)
#define KJNIBHBIBLL_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x18D60040)
#define KJNIBHBIBLL_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x18D5FDF0)
#define KJNIBHBIBLL__CTOR_OFFSET UNITYSDK_OFFSET(0x18D5FDD0)

inline static constexpr unsigned int KJNIBHBIBLL_TypeDefinitionIndex = 16676;

class KJNIBHBIBLL
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::JIMCEGMLEBD KCEHKENCMFF; // 0x28
	::Il2CppArray<::EAKALFHBKPO*>* LHGKCHCNPEH; // 0x40
	::System::Int32 DCHDHOLBCAC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KJNIBHBIBLL__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KJNIBHBIBLL_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + KJNIBHBIBLL_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KJNIBHBIBLL_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KJNIBHBIBLL_HLAKNAIHFME_OFFSET))(this);
	}

	::EAKALFHBKPO* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::EAKALFHBKPO*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KJNIBHBIBLL_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
