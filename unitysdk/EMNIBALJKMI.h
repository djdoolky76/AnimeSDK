#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DJDCKELMMOC.h"

class KAPNCPAIOBC;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define EMNIBALJKMI_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1935B0C0)
#define EMNIBALJKMI_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1935B350)
#define EMNIBALJKMI_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1935B2D0)
#define EMNIBALJKMI_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1935B3F0)
#define EMNIBALJKMI_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1935B080)
#define EMNIBALJKMI__CTOR_OFFSET UNITYSDK_OFFSET(0x1935B3A0)

inline static constexpr unsigned int EMNIBALJKMI_TypeDefinitionIndex = 15573;

class EMNIBALJKMI
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x28
	::DJDCKELMMOC KCEHKENCMFF; // 0x30
	::Il2CppArray<::KAPNCPAIOBC*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMNIBALJKMI__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EMNIBALJKMI_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + EMNIBALJKMI_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMNIBALJKMI_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMNIBALJKMI_HLAKNAIHFME_OFFSET))(this);
	}

	::KAPNCPAIOBC* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::KAPNCPAIOBC*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EMNIBALJKMI_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
