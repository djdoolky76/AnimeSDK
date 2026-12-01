#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class JEMJGFNCFJC;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define BBIBEFJJBAD__CTOR_OFFSET UNITYSDK_OFFSET(0x1519DB30)

inline static constexpr unsigned int BBIBEFJJBAD_TypeDefinitionIndex = 82611;

class BBIBEFJJBAD : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::JEMJGFNCFJC*>* AFCIKAMMMKL; // 0x10
	::System::Int32 EIHLHAHOKEK; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BBIBEFJJBAD__CTOR_OFFSET))(this);
	}
};
