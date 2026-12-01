#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class KDFNGLLFEOD;
namespace MoleMole { class UserLocalDataItem; }
namespace System { class Action; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define KDFNGLLFEOD_GOFPINLIIJP_CAMOJEFGHEJ_OFFSET UNITYSDK_OFFSET(0x1583D9E0)
#define KDFNGLLFEOD_GOFPINLIIJP_PMHIBEBEEEH_OFFSET UNITYSDK_OFFSET(0x1583DB50)
#define KDFNGLLFEOD_GOFPINLIIJP__CTOR_OFFSET UNITYSDK_OFFSET(0x1583D9D0)

inline static constexpr unsigned int KDFNGLLFEOD_GOFPINLIIJP_TypeDefinitionIndex = 45706;

class KDFNGLLFEOD_GOFPINLIIJP : public ::System::Object
{
public:
	::System::Action* PJJCLAODKAD; // 0x10
	::MoleMole::UserLocalDataItem* CPHHAKAPELD; // 0x18
	::System::Collections::Generic::List_1<::System::UInt32>* JLGNJBHHKLJ; // 0x20
	::KDFNGLLFEOD* FNBOEMNMCMG; // 0x28
	::System::Boolean HNKMDIBPIII; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KDFNGLLFEOD_GOFPINLIIJP__CTOR_OFFSET))(this);
	}

	::System::Void CAMOJEFGHEJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KDFNGLLFEOD_GOFPINLIIJP_CAMOJEFGHEJ_OFFSET))(this);
	}

	::System::Void PMHIBEBEEEH(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + KDFNGLLFEOD_GOFPINLIIJP_PMHIBEBEEEH_OFFSET))(this, CEJDBPLDPBK);
	}
};
