#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class MDPHLNBBOEH;
namespace MoleMole { class UIControllerContextBase; }
namespace System { template <typename T> class Func_1; }

#define MDPHLNBBOEH_PFELAHBMBFN_CPHPPNAAAIK_OFFSET UNITYSDK_OFFSET(0x14F4FB10)
#define MDPHLNBBOEH_PFELAHBMBFN__CTOR_OFFSET UNITYSDK_OFFSET(0x14F4FB00)

inline static constexpr unsigned int MDPHLNBBOEH_PFELAHBMBFN_TypeDefinitionIndex = 92342;

class MDPHLNBBOEH_PFELAHBMBFN : public ::System::Object
{
public:
	::System::Func_1<::MoleMole::UIControllerContextBase*>* IBBPDFFLKDB; // 0x10
	::MDPHLNBBOEH* FNBOEMNMCMG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDPHLNBBOEH_PFELAHBMBFN__CTOR_OFFSET))(this);
	}

	::MoleMole::UIControllerContextBase* CPHPPNAAAIK()
	{
		return ((::MoleMole::UIControllerContextBase*(*)(::PVOID))((::PBYTE)hIl2Cpp + MDPHLNBBOEH_PFELAHBMBFN_CPHPPNAAAIK_OFFSET))(this);
	}
};
