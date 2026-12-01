#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GDLAFHFANEN.h"

class OLHMEFKKDLE;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define HOLECANDNKO_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1CB90820)
#define HOLECANDNKO_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1CB909E0)
#define HOLECANDNKO_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1CB909D0)
#define HOLECANDNKO_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1CB90A50)
#define HOLECANDNKO_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1CB907E0)
#define HOLECANDNKO__CTOR_OFFSET UNITYSDK_OFFSET(0x1CB90A30)

inline static constexpr unsigned int HOLECANDNKO_TypeDefinitionIndex = 13009;

class HOLECANDNKO
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::Il2CppArray<::OLHMEFKKDLE*>* LHGKCHCNPEH; // 0x28
	::GDLAFHFANEN KCEHKENCMFF; // 0x30
	::System::Int32 DCHDHOLBCAC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HOLECANDNKO__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HOLECANDNKO_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + HOLECANDNKO_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HOLECANDNKO_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HOLECANDNKO_HLAKNAIHFME_OFFSET))(this);
	}

	::OLHMEFKKDLE* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::OLHMEFKKDLE*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HOLECANDNKO_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
