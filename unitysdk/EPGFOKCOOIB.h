#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OEGPDCEAADP.h"

class BEOEKFPFJEK;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define EPGFOKCOOIB_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x15368F00)
#define EPGFOKCOOIB_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x15369190)
#define EPGFOKCOOIB_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x15369110)
#define EPGFOKCOOIB_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x153691E0)
#define EPGFOKCOOIB_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x15368EC0)
#define EPGFOKCOOIB__CTOR_OFFSET UNITYSDK_OFFSET(0x15368E70)

inline static constexpr unsigned int EPGFOKCOOIB_TypeDefinitionIndex = 16155;

class EPGFOKCOOIB
{
public:
	::OEGPDCEAADP KCEHKENCMFF; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x38
	::Il2CppArray<::BEOEKFPFJEK*>* LHGKCHCNPEH; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EPGFOKCOOIB__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EPGFOKCOOIB_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + EPGFOKCOOIB_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EPGFOKCOOIB_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EPGFOKCOOIB_HLAKNAIHFME_OFFSET))(this);
	}

	::BEOEKFPFJEK* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::BEOEKFPFJEK*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EPGFOKCOOIB_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
