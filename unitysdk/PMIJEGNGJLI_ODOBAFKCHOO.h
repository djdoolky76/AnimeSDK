#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class MJJBOGDNLGL;
class PMIJEGNGJLI;
namespace System { template <typename T> class Action_1; }

#define PMIJEGNGJLI_ODOBAFKCHOO_EKBKANIOFII_OFFSET UNITYSDK_OFFSET(0x1C1AAE60)
#define PMIJEGNGJLI_ODOBAFKCHOO_PFBMHFOHPPB_OFFSET UNITYSDK_OFFSET(0x1C1AAF40)
#define PMIJEGNGJLI_ODOBAFKCHOO__CTOR_OFFSET UNITYSDK_OFFSET(0x1C1AAE50)

inline static constexpr unsigned int PMIJEGNGJLI_ODOBAFKCHOO_TypeDefinitionIndex = 80583;

class PMIJEGNGJLI_ODOBAFKCHOO : public ::System::Object
{
public:
	::System::Action_1<::MJJBOGDNLGL*>* FBOBPCBMJCP; // 0x10
	::System::Action_1<::MJJBOGDNLGL*>* GGLIFLCPICC; // 0x18
	::PMIJEGNGJLI* FNBOEMNMCMG; // 0x20
	::System::Boolean AHBELOGMJIE; // 0x28
	::System::Byte _padding0[0x3];
	::System::Int32 JPDJDMDLIGI; // 0x2C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PMIJEGNGJLI_ODOBAFKCHOO__CTOR_OFFSET))(this);
	}

	::System::Void EKBKANIOFII(::MJJBOGDNLGL* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::MJJBOGDNLGL*))((::PBYTE)hIl2Cpp + PMIJEGNGJLI_ODOBAFKCHOO_EKBKANIOFII_OFFSET))(this, KGJJFADDCOI);
	}

	::System::Void PFBMHFOHPPB(::MJJBOGDNLGL* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::MJJBOGDNLGL*))((::PBYTE)hIl2Cpp + PMIJEGNGJLI_ODOBAFKCHOO_PFBMHFOHPPB_OFFSET))(this, KGJJFADDCOI);
	}
};
