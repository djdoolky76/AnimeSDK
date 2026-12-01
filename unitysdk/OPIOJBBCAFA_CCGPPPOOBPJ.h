#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KMGEEOMLEGB.h"
#include "unitysdk/System/Object.h"

class OPIOJBBCAFA;
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define OPIOJBBCAFA_CCGPPPOOBPJ_MPDFPOLBBPA_OFFSET UNITYSDK_OFFSET(0x1B88B0F0)
#define OPIOJBBCAFA_CCGPPPOOBPJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1B88B0E0)

inline static constexpr unsigned int OPIOJBBCAFA_CCGPPPOOBPJ_TypeDefinitionIndex = 85932;

class OPIOJBBCAFA_CCGPPPOOBPJ : public ::System::Object
{
public:
	::System::Action_1<::System::Boolean>* HHKHEEPPMFD; // 0x10
	::System::Collections::Generic::List_1<::System::Int32>* ENJNAHHDPMP; // 0x18
	::OPIOJBBCAFA* FNBOEMNMCMG; // 0x20
	::KMGEEOMLEGB DNEMPJIJGIF; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OPIOJBBCAFA_CCGPPPOOBPJ__CTOR_OFFSET))(this);
	}

	::System::Void MPDFPOLBBPA(::System::Boolean HJOFMOMMPIH)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + OPIOJBBCAFA_CCGPPPOOBPJ_MPDFPOLBBPA_OFFSET))(this, HJOFMOMMPIH);
	}
};
