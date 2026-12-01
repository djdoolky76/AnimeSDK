#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define GDECIEBCJNF_PJLFEHJNGNA_PJGKICBDOBA_OFFSET UNITYSDK_OFFSET(0x12D86260)
#define GDECIEBCJNF_PJLFEHJNGNA__CTOR_OFFSET UNITYSDK_OFFSET(0x12D86250)

inline static constexpr unsigned int GDECIEBCJNF_PJLFEHJNGNA_TypeDefinitionIndex = 58065;

class GDECIEBCJNF_PJLFEHJNGNA : public ::System::Object
{
public:
	::System::Action_1<::System::Collections::Generic::List_1<::System::UInt32>*>* ODLOLNKMBLE; // 0x10
	::System::Collections::Generic::List_1<::System::UInt32>* KENINNJOAKP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GDECIEBCJNF_PJLFEHJNGNA__CTOR_OFFSET))(this);
	}

	::System::Void PJGKICBDOBA(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + GDECIEBCJNF_PJLFEHJNGNA_PJGKICBDOBA_OFFSET))(this, OOFOCBNMLHG);
	}
};
