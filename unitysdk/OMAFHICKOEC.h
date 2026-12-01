#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/InputActionEvent.h"
#include "unitysdk/System/ValueType.h"

namespace System::Collections::Generic { template <typename T> class IEqualityComparer_1; }

#define OMAFHICKOEC_EQUALS_OFFSET UNITYSDK_OFFSET(0x854AC0)
#define OMAFHICKOEC_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x854BC0)
#define OMAFHICKOEC__CCTOR_OFFSET UNITYSDK_OFFSET(0x18A95E20)

inline static constexpr unsigned int OMAFHICKOEC_TypeDefinitionIndex = 74435;

struct alignas(4) OMAFHICKOEC
{
	static ::System::Collections::Generic::IEqualityComparer_1<::MoleMole::InputActionEvent>** StaticGet_CCEECIOJPNO()
	{
		return (::System::Collections::Generic::IEqualityComparer_1<::MoleMole::InputActionEvent>**)Il2CppClass::FromTypeDefinitionIndex(OMAFHICKOEC_TypeDefinitionIndex)->GetStaticField(0x44AF0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OMAFHICKOEC__CCTOR_OFFSET))();
	}

	::System::Boolean Equals(::MoleMole::InputActionEvent CLNKAKKJGIA, ::MoleMole::InputActionEvent NOIBMFMJHLC)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::InputActionEvent, ::MoleMole::InputActionEvent))((::PBYTE)hIl2Cpp + OMAFHICKOEC_EQUALS_OFFSET))(this, CLNKAKKJGIA, NOIBMFMJHLC);
	}

	::System::Int32 GetHashCode(::MoleMole::InputActionEvent CCPFNEJPEPE)
	{
		return ((::System::Int32(*)(::PVOID, ::MoleMole::InputActionEvent))((::PBYTE)hIl2Cpp + OMAFHICKOEC_GETHASHCODE_OFFSET))(this, CCPFNEJPEPE);
	}
};
