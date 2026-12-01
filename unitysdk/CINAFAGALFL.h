#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NMGDCMIGEMF.h"

class HNELCGFFPNM;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define CINAFAGALFL_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x18604980)
#define CINAFAGALFL_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x18604C10)
#define CINAFAGALFL_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x18604B90)
#define CINAFAGALFL_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x18604CB0)
#define CINAFAGALFL_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x18604940)
#define CINAFAGALFL__CTOR_OFFSET UNITYSDK_OFFSET(0x18604C60)

inline static constexpr unsigned int CINAFAGALFL_TypeDefinitionIndex = 16853;

class CINAFAGALFL
{
public:
	::Il2CppArray<::HNELCGFFPNM*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x30
	::NMGDCMIGEMF KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CINAFAGALFL__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CINAFAGALFL_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + CINAFAGALFL_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CINAFAGALFL_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CINAFAGALFL_HLAKNAIHFME_OFFSET))(this);
	}

	::HNELCGFFPNM* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::HNELCGFFPNM*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CINAFAGALFL_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
