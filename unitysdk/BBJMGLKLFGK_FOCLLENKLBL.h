#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ONHADKOONMF.h"
#include "unitysdk/System/Object.h"

class BBJMGLKLFGK;
class LLCDNGJDBDO;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define BBJMGLKLFGK_FOCLLENKLBL_OPNPLLOHEKD_OFFSET UNITYSDK_OFFSET(0x16A45330)
#define BBJMGLKLFGK_FOCLLENKLBL__CTOR_OFFSET UNITYSDK_OFFSET(0x16A45320)

inline static constexpr unsigned int BBJMGLKLFGK_FOCLLENKLBL_TypeDefinitionIndex = 39488;

class BBJMGLKLFGK_FOCLLENKLBL : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::LLCDNGJDBDO*>* JBFHIDELPPJ; // 0x10
	::BBJMGLKLFGK* FNBOEMNMCMG; // 0x18
	::ONHADKOONMF PHMDHAPANBN; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BBJMGLKLFGK_FOCLLENKLBL__CTOR_OFFSET))(this);
	}

	::System::Void OPNPLLOHEKD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BBJMGLKLFGK_FOCLLENKLBL_OPNPLLOHEKD_OFFSET))(this);
	}
};
