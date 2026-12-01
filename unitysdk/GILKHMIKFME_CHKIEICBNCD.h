#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class GILKHMIKFME;
class KOMGLFCPDHK;
namespace System { template <typename T> class Action_1; }

#define GILKHMIKFME_CHKIEICBNCD_DIGJJPGHBEH_OFFSET UNITYSDK_OFFSET(0x16843640)
#define GILKHMIKFME_CHKIEICBNCD_KEHBCCPIOGD_OFFSET UNITYSDK_OFFSET(0x168436A0)
#define GILKHMIKFME_CHKIEICBNCD_NJHKCFCGOAC_OFFSET UNITYSDK_OFFSET(0x16843720)
#define GILKHMIKFME_CHKIEICBNCD__CTOR_OFFSET UNITYSDK_OFFSET(0x16843630)

inline static constexpr unsigned int GILKHMIKFME_CHKIEICBNCD_TypeDefinitionIndex = 48035;

class GILKHMIKFME_CHKIEICBNCD : public ::System::Object
{
public:
	::System::Action_1<::KOMGLFCPDHK*>* NBDBCHCBPCK; // 0x10
	::GILKHMIKFME* FNBOEMNMCMG; // 0x18
	::System::Boolean HOKBKMNEEKG; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GILKHMIKFME_CHKIEICBNCD__CTOR_OFFSET))(this);
	}

	::System::Void DIGJJPGHBEH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GILKHMIKFME_CHKIEICBNCD_DIGJJPGHBEH_OFFSET))(this);
	}

	::System::Void KEHBCCPIOGD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GILKHMIKFME_CHKIEICBNCD_KEHBCCPIOGD_OFFSET))(this);
	}

	::System::Void NJHKCFCGOAC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GILKHMIKFME_CHKIEICBNCD_NJHKCFCGOAC_OFFSET))(this);
	}
};
