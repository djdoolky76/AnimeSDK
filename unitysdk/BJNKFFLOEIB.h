#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OKHPCPJAHEP.h"

class KEANCOGJFFC;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define BJNKFFLOEIB_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x14589F80)
#define BJNKFFLOEIB_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1458A210)
#define BJNKFFLOEIB_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1458A190)
#define BJNKFFLOEIB_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1458A2B0)
#define BJNKFFLOEIB_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x14589F40)
#define BJNKFFLOEIB__CTOR_OFFSET UNITYSDK_OFFSET(0x1458A260)

inline static constexpr unsigned int BJNKFFLOEIB_TypeDefinitionIndex = 14592;

class BJNKFFLOEIB
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::Il2CppArray<::KEANCOGJFFC*>* LHGKCHCNPEH; // 0x28
	::OKHPCPJAHEP KCEHKENCMFF; // 0x30
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BJNKFFLOEIB__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BJNKFFLOEIB_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + BJNKFFLOEIB_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BJNKFFLOEIB_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BJNKFFLOEIB_HLAKNAIHFME_OFFSET))(this);
	}

	::KEANCOGJFFC* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::KEANCOGJFFC*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BJNKFFLOEIB_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
