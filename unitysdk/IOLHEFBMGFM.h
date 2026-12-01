#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FLFOMPGELCG.h"

class OMNPODOOGNI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define IOLHEFBMGFM_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1CB9CFD0)
#define IOLHEFBMGFM_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1CB9D190)
#define IOLHEFBMGFM_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1CB9D180)
#define IOLHEFBMGFM_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1CB9CF90)
#define IOLHEFBMGFM__CTOR_OFFSET UNITYSDK_OFFSET(0x1CB9D1E0)

inline static constexpr unsigned int IOLHEFBMGFM_TypeDefinitionIndex = 12306;

class IOLHEFBMGFM
{
public:
	::FLFOMPGELCG KCEHKENCMFF; // 0x20
	::Il2CppArray<::OMNPODOOGNI*>* LHGKCHCNPEH; // 0x38
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::System::Int32 DCHDHOLBCAC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IOLHEFBMGFM__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IOLHEFBMGFM_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + IOLHEFBMGFM_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IOLHEFBMGFM_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IOLHEFBMGFM_HLAKNAIHFME_OFFSET))(this);
	}
};
