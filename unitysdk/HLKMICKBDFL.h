#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BBMBNBHNIMP.h"

class KIKEPIOHPLE;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define HLKMICKBDFL_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x14551E50)
#define HLKMICKBDFL_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x145520E0)
#define HLKMICKBDFL_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x14552060)
#define HLKMICKBDFL_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x14552180)
#define HLKMICKBDFL_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x14551E10)
#define HLKMICKBDFL__CTOR_OFFSET UNITYSDK_OFFSET(0x14552130)

inline static constexpr unsigned int HLKMICKBDFL_TypeDefinitionIndex = 11046;

class HLKMICKBDFL
{
public:
	::Il2CppArray<::KIKEPIOHPLE*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::BBMBNBHNIMP KCEHKENCMFF; // 0x30
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HLKMICKBDFL__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HLKMICKBDFL_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + HLKMICKBDFL_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HLKMICKBDFL_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HLKMICKBDFL_HLAKNAIHFME_OFFSET))(this);
	}

	::KIKEPIOHPLE* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::KIKEPIOHPLE*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HLKMICKBDFL_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
