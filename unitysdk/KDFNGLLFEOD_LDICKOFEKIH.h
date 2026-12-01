#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class KDFNGLLFEOD;
namespace MoleMole { class UserLocalDataItem; }
namespace System { class Action; }

#define KDFNGLLFEOD_LDICKOFEKIH_BNDBMEOOABK_OFFSET UNITYSDK_OFFSET(0x1583DB70)
#define KDFNGLLFEOD_LDICKOFEKIH_NCJLGEAHKKO_OFFSET UNITYSDK_OFFSET(0x1583DB80)
#define KDFNGLLFEOD_LDICKOFEKIH__CTOR_OFFSET UNITYSDK_OFFSET(0x1583DB60)

inline static constexpr unsigned int KDFNGLLFEOD_LDICKOFEKIH_TypeDefinitionIndex = 45733;

class KDFNGLLFEOD_LDICKOFEKIH : public ::System::Object
{
public:
	::MoleMole::UserLocalDataItem* CPHHAKAPELD; // 0x10
	::System::Action* PJJCLAODKAD; // 0x18
	::KDFNGLLFEOD* FNBOEMNMCMG; // 0x20
	::System::Boolean HBIDELLAJEK; // 0x28
	::System::Byte _padding0[0x3];
	::System::UInt32 CJDHHKACOIJ; // 0x2C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KDFNGLLFEOD_LDICKOFEKIH__CTOR_OFFSET))(this);
	}

	::System::Void BNDBMEOOABK(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + KDFNGLLFEOD_LDICKOFEKIH_BNDBMEOOABK_OFFSET))(this, CEJDBPLDPBK);
	}

	::System::Void NCJLGEAHKKO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KDFNGLLFEOD_LDICKOFEKIH_NCJLGEAHKKO_OFFSET))(this);
	}
};
