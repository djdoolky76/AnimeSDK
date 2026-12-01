#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define DBIAGIIAEGD_PPOJLFBOJNJ_FHBJFKNBGOM_OFFSET UNITYSDK_OFFSET(0x18F8BAD0)
#define DBIAGIIAEGD_PPOJLFBOJNJ_LHGJKKGFKJP_OFFSET UNITYSDK_OFFSET(0x18F8BAE0)
#define DBIAGIIAEGD_PPOJLFBOJNJ__CTOR_OFFSET UNITYSDK_OFFSET(0x18F8BAC0)

inline static constexpr unsigned int DBIAGIIAEGD_PPOJLFBOJNJ_TypeDefinitionIndex = 43922;

class DBIAGIIAEGD_PPOJLFBOJNJ : public ::System::Object
{
public:
	::System::Action_1<::System::Boolean>* FBOBPCBMJCP; // 0x10
	::System::Action* DLJMODDIHLD; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBIAGIIAEGD_PPOJLFBOJNJ__CTOR_OFFSET))(this);
	}

	::System::Void FHBJFKNBGOM(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + DBIAGIIAEGD_PPOJLFBOJNJ_FHBJFKNBGOM_OFFSET))(this, OOFOCBNMLHG);
	}

	::System::Void LHGJKKGFKJP(::CAJPOMFEFDH* PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + DBIAGIIAEGD_PPOJLFBOJNJ_LHGJKKGFKJP_OFFSET))(this, PHHDCIKMJBO);
	}
};
