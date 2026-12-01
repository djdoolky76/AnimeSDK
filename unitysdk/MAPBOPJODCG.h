#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DDPGMHMCBDL.h"

class KJPINLIBNLL;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define MAPBOPJODCG_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1826DE40)
#define MAPBOPJODCG_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1826E0D0)
#define MAPBOPJODCG_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1826E050)
#define MAPBOPJODCG_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1826E170)
#define MAPBOPJODCG_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1826DE00)
#define MAPBOPJODCG__CTOR_OFFSET UNITYSDK_OFFSET(0x1826E120)

inline static constexpr unsigned int MAPBOPJODCG_TypeDefinitionIndex = 10057;

class MAPBOPJODCG
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::Il2CppArray<::KJPINLIBNLL*>* LHGKCHCNPEH; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x30
	::DDPGMHMCBDL KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MAPBOPJODCG__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MAPBOPJODCG_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + MAPBOPJODCG_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MAPBOPJODCG_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MAPBOPJODCG_HLAKNAIHFME_OFFSET))(this);
	}

	::KJPINLIBNLL* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::KJPINLIBNLL*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MAPBOPJODCG_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
