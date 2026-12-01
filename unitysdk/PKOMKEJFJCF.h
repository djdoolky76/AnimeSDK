#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BMEAAICNIHN.h"

class IIJIPJBBGBF;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define PKOMKEJFJCF_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1F734A00)
#define PKOMKEJFJCF_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1F734C90)
#define PKOMKEJFJCF_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1F734C10)
#define PKOMKEJFJCF_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1F734D30)
#define PKOMKEJFJCF_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1F7349C0)
#define PKOMKEJFJCF__CTOR_OFFSET UNITYSDK_OFFSET(0x1F734CE0)

inline static constexpr unsigned int PKOMKEJFJCF_TypeDefinitionIndex = 17940;

class PKOMKEJFJCF
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::Il2CppArray<::IIJIPJBBGBF*>* LHGKCHCNPEH; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x30
	::BMEAAICNIHN KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PKOMKEJFJCF__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PKOMKEJFJCF_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + PKOMKEJFJCF_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PKOMKEJFJCF_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PKOMKEJFJCF_HLAKNAIHFME_OFFSET))(this);
	}

	::IIJIPJBBGBF* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::IIJIPJBBGBF*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PKOMKEJFJCF_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
