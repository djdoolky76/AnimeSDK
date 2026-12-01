#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FOGBHAOCKFE;
namespace System { class Action; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define FOGBHAOCKFE_DLLGOCNHEAP_HPGEIJBJIOO_OFFSET UNITYSDK_OFFSET(0x1406BD70)
#define FOGBHAOCKFE_DLLGOCNHEAP__CTOR_OFFSET UNITYSDK_OFFSET(0x1406BD60)

inline static constexpr unsigned int FOGBHAOCKFE_DLLGOCNHEAP_TypeDefinitionIndex = 90565;

class FOGBHAOCKFE_DLLGOCNHEAP : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::Action*>* HJJBMOKCPBF; // 0x10
	::FOGBHAOCKFE* FNBOEMNMCMG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOGBHAOCKFE_DLLGOCNHEAP__CTOR_OFFSET))(this);
	}

	::System::Void HPGEIJBJIOO(::System::Action* EEGJLNBJNBI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + FOGBHAOCKFE_DLLGOCNHEAP_HPGEIJBJIOO_OFFSET))(this, EEGJLNBJNBI);
	}
};
