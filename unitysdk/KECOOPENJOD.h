#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BDEPMDKNNIL.h"

class BFBDCJIKLFE;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define KECOOPENJOD_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1C99B270)
#define KECOOPENJOD_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1C99B570)
#define KECOOPENJOD_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1C99B4C0)
#define KECOOPENJOD_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1C99B640)
#define KECOOPENJOD_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1C99B230)
#define KECOOPENJOD__CTOR_OFFSET UNITYSDK_OFFSET(0x1C99B5F0)

inline static constexpr unsigned int KECOOPENJOD_TypeDefinitionIndex = 96773;

class KECOOPENJOD
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::Il2CppArray<::BFBDCJIKLFE*>* LHGKCHCNPEH; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x30
	::BDEPMDKNNIL KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KECOOPENJOD__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KECOOPENJOD_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + KECOOPENJOD_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KECOOPENJOD_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KECOOPENJOD_HLAKNAIHFME_OFFSET))(this);
	}

	::BFBDCJIKLFE* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::BFBDCJIKLFE*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KECOOPENJOD_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
