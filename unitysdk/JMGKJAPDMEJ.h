#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BOCICKEEDEI.h"

class PCEDILFEIEB;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define JMGKJAPDMEJ_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x17826D50)
#define JMGKJAPDMEJ_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x17826FE0)
#define JMGKJAPDMEJ_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x17826F60)
#define JMGKJAPDMEJ_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x17827080)
#define JMGKJAPDMEJ_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x17826D10)
#define JMGKJAPDMEJ__CTOR_OFFSET UNITYSDK_OFFSET(0x17827030)

inline static constexpr unsigned int JMGKJAPDMEJ_TypeDefinitionIndex = 11179;

class JMGKJAPDMEJ
{
public:
	::Il2CppArray<::PCEDILFEIEB*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::BOCICKEEDEI KCEHKENCMFF; // 0x30
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JMGKJAPDMEJ__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JMGKJAPDMEJ_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + JMGKJAPDMEJ_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JMGKJAPDMEJ_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JMGKJAPDMEJ_HLAKNAIHFME_OFFSET))(this);
	}

	::PCEDILFEIEB* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::PCEDILFEIEB*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JMGKJAPDMEJ_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
