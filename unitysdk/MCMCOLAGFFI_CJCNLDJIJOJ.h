#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class MCMCOLAGFFI;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MCMCOLAGFFI_CJCNLDJIJOJ_FCHEPGDIKHA_OFFSET UNITYSDK_OFFSET(0x131E65D0)
#define MCMCOLAGFFI_CJCNLDJIJOJ__CTOR_OFFSET UNITYSDK_OFFSET(0x131E65C0)

inline static constexpr unsigned int MCMCOLAGFFI_CJCNLDJIJOJ_TypeDefinitionIndex = 81549;

class MCMCOLAGFFI_CJCNLDJIJOJ : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::MCMCOLAGFFI*>*>* NOJDFFEDLCA; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MCMCOLAGFFI_CJCNLDJIJOJ__CTOR_OFFSET))(this);
	}

	::System::Void FCHEPGDIKHA(::System::Object* JBJIBJNEPLI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MCMCOLAGFFI_CJCNLDJIJOJ_FCHEPGDIKHA_OFFSET))(this, JBJIBJNEPLI);
	}
};
