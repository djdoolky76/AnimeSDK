#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class MNJHEDFEEDH;
namespace MoleMole { class UIControllerContextBase; }
namespace System { template <typename T> class Func_1; }

#define MNJHEDFEEDH_CCOEOLJPKPD_CPHPPNAAAIK_OFFSET UNITYSDK_OFFSET(0x13DF06C0)
#define MNJHEDFEEDH_CCOEOLJPKPD__CTOR_OFFSET UNITYSDK_OFFSET(0x13DF06B0)

inline static constexpr unsigned int MNJHEDFEEDH_CCOEOLJPKPD_TypeDefinitionIndex = 55627;

class MNJHEDFEEDH_CCOEOLJPKPD : public ::System::Object
{
public:
	::MNJHEDFEEDH* FNBOEMNMCMG; // 0x10
	::System::Func_1<::MoleMole::UIControllerContextBase*>* IBBPDFFLKDB; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MNJHEDFEEDH_CCOEOLJPKPD__CTOR_OFFSET))(this);
	}

	::MoleMole::UIControllerContextBase* CPHPPNAAAIK()
	{
		return ((::MoleMole::UIControllerContextBase*(*)(::PVOID))((::PBYTE)hIl2Cpp + MNJHEDFEEDH_CCOEOLJPKPD_CPHPPNAAAIK_OFFSET))(this);
	}
};
