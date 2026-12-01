#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KFIGIMBBIPA.h"

class CPGPOOIDPOF;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define ECKFFMNICKP_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x17F95B60)
#define ECKFFMNICKP_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x17F95DF0)
#define ECKFFMNICKP_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x17F95D70)
#define ECKFFMNICKP_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x17F95E90)
#define ECKFFMNICKP_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x17F95B20)
#define ECKFFMNICKP__CTOR_OFFSET UNITYSDK_OFFSET(0x17F95E40)

inline static constexpr unsigned int ECKFFMNICKP_TypeDefinitionIndex = 17713;

class ECKFFMNICKP
{
public:
	::Il2CppArray<::CPGPOOIDPOF*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x30
	::KFIGIMBBIPA KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ECKFFMNICKP__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ECKFFMNICKP_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + ECKFFMNICKP_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ECKFFMNICKP_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ECKFFMNICKP_HLAKNAIHFME_OFFSET))(this);
	}

	::CPGPOOIDPOF* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::CPGPOOIDPOF*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ECKFFMNICKP_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
