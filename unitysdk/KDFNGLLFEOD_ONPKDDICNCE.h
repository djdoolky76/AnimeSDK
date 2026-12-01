#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class KDFNGLLFEOD;
namespace MoleMole { class UserLocalDataItem; }
namespace System { class Action; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define KDFNGLLFEOD_ONPKDDICNCE_FOJMLDBPIIO_OFFSET UNITYSDK_OFFSET(0x1C99AAB0)
#define KDFNGLLFEOD_ONPKDDICNCE_JEGCDIHOABH_OFFSET UNITYSDK_OFFSET(0x1C99AAC0)
#define KDFNGLLFEOD_ONPKDDICNCE__CTOR_OFFSET UNITYSDK_OFFSET(0x1C99AAA0)

inline static constexpr unsigned int KDFNGLLFEOD_ONPKDDICNCE_TypeDefinitionIndex = 45721;

class KDFNGLLFEOD_ONPKDDICNCE : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::UInt32>* JLGNJBHHKLJ; // 0x10
	::MoleMole::UserLocalDataItem* CPHHAKAPELD; // 0x18
	::KDFNGLLFEOD* FNBOEMNMCMG; // 0x20
	::System::Action* PJJCLAODKAD; // 0x28
	::System::Boolean HNKMDIBPIII; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KDFNGLLFEOD_ONPKDDICNCE__CTOR_OFFSET))(this);
	}

	::System::Void FOJMLDBPIIO(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + KDFNGLLFEOD_ONPKDDICNCE_FOJMLDBPIIO_OFFSET))(this, CEJDBPLDPBK);
	}

	::System::Void JEGCDIHOABH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KDFNGLLFEOD_ONPKDDICNCE_JEGCDIHOABH_OFFSET))(this);
	}
};
