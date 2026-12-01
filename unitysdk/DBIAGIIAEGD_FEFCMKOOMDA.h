#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BLPMKCGDFME;
class CAJPOMFEFDH;
namespace System { template <typename T> class Action_1; }

#define DBIAGIIAEGD_FEFCMKOOMDA_FAMPAFBJEAH_OFFSET UNITYSDK_OFFSET(0x18F8B8F0)
#define DBIAGIIAEGD_FEFCMKOOMDA_IHMKMMOBMME_OFFSET UNITYSDK_OFFSET(0x18F8B800)
#define DBIAGIIAEGD_FEFCMKOOMDA__CTOR_OFFSET UNITYSDK_OFFSET(0x18F8B7F0)

inline static constexpr unsigned int DBIAGIIAEGD_FEFCMKOOMDA_TypeDefinitionIndex = 43927;

class DBIAGIIAEGD_FEFCMKOOMDA : public ::System::Object
{
public:
	::System::Action_1<::System::Int32>* MFMEIHEEHAM; // 0x10
	::System::Action_1<::BLPMKCGDFME*>* LACNGPIHBON; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBIAGIIAEGD_FEFCMKOOMDA__CTOR_OFFSET))(this);
	}

	::System::Void IHMKMMOBMME(::CAJPOMFEFDH* BCEPDKEODDN)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + DBIAGIIAEGD_FEFCMKOOMDA_IHMKMMOBMME_OFFSET))(this, BCEPDKEODDN);
	}

	::System::Void FAMPAFBJEAH(::CAJPOMFEFDH* BCEPDKEODDN)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + DBIAGIIAEGD_FEFCMKOOMDA_FAMPAFBJEAH_OFFSET))(this, BCEPDKEODDN);
	}
};
