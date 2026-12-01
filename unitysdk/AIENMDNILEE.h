#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DJHGAPACOLM.h"

class HOLGBFDFEOB;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define AIENMDNILEE_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x185E6870)
#define AIENMDNILEE_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x185E6B00)
#define AIENMDNILEE_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x185E6A80)
#define AIENMDNILEE_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x185E6BA0)
#define AIENMDNILEE_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x185E6830)
#define AIENMDNILEE__CTOR_OFFSET UNITYSDK_OFFSET(0x185E6B50)

inline static constexpr unsigned int AIENMDNILEE_TypeDefinitionIndex = 16336;

class AIENMDNILEE
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::Il2CppArray<::HOLGBFDFEOB*>* LHGKCHCNPEH; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x30
	::DJHGAPACOLM KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AIENMDNILEE__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AIENMDNILEE_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + AIENMDNILEE_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AIENMDNILEE_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AIENMDNILEE_HLAKNAIHFME_OFFSET))(this);
	}

	::HOLGBFDFEOB* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::HOLGBFDFEOB*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AIENMDNILEE_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
