#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NGHEILFBPCH_CJMJINBCCKH.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace MoleMole { class UIControllerContextBase; }

#define NGHEILFBPCH_PJEHDGCMNID_CKMEAHFKGAH_OFFSET UNITYSDK_OFFSET(0x16AE8900)
#define NGHEILFBPCH_PJEHDGCMNID_LOAONAPBBIL_OFFSET UNITYSDK_OFFSET(0x16AE87A0)
#define NGHEILFBPCH_PJEHDGCMNID__CTOR_OFFSET UNITYSDK_OFFSET(0x16AE8790)

inline static constexpr unsigned int NGHEILFBPCH_PJEHDGCMNID_TypeDefinitionIndex = 47757;

class NGHEILFBPCH_PJEHDGCMNID : public ::System::Object
{
public:
	::MoleMole::UIControllerContextBase* CPMGEMGIBAG; // 0x10
	::NGHEILFBPCH_CJMJINBCCKH OGMGOONDHIO; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGHEILFBPCH_PJEHDGCMNID__CTOR_OFFSET))(this);
	}

	::System::Void LOAONAPBBIL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGHEILFBPCH_PJEHDGCMNID_LOAONAPBBIL_OFFSET))(this);
	}

	::System::Void CKMEAHFKGAH(::CAJPOMFEFDH* BCEPDKEODDN)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + NGHEILFBPCH_PJEHDGCMNID_CKMEAHFKGAH_OFFSET))(this, BCEPDKEODDN);
	}
};
