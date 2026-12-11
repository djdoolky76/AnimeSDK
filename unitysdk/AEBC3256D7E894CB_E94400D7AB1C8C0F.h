#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Predicate_1; }
namespace UnityEngine::EventSystems { class EventTrigger_Entry; }

#define AEBC3256D7E894CB_E94400D7AB1C8C0F_A4E6841D7A26BEBA_OFFSET UNITYSDK_OFFSET(0xBCD3EF0)
#define AEBC3256D7E894CB_E94400D7AB1C8C0F__CCTOR_OFFSET UNITYSDK_OFFSET(0xBCD3EA0)
#define AEBC3256D7E894CB_E94400D7AB1C8C0F__CTOR_OFFSET UNITYSDK_OFFSET(0xBCD3EE0)

inline static constexpr unsigned int AEBC3256D7E894CB_E94400D7AB1C8C0F_TypeDefinitionIndex = 10509;

class AEBC3256D7E894CB_E94400D7AB1C8C0F : public ::System::Object
{
public:
	static ::AEBC3256D7E894CB_E94400D7AB1C8C0F** StaticGet_BDC1C0C0552D757D()
	{
		return (::AEBC3256D7E894CB_E94400D7AB1C8C0F**)Il2CppClass::FromTypeDefinitionIndex(AEBC3256D7E894CB_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xD168, 2);
	}
	static ::System::Predicate_1<::System::Object*>** StaticGet_FB6934DF2BB3750F()
	{
		return (::System::Predicate_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(AEBC3256D7E894CB_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xD170, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AEBC3256D7E894CB_E94400D7AB1C8C0F__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AEBC3256D7E894CB_E94400D7AB1C8C0F__CTOR_OFFSET))(this);
	}

	::System::Boolean A4E6841D7A26BEBA(::UnityEngine::EventSystems::EventTrigger_Entry* A01AB0D7C9C0C53B)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::EventSystems::EventTrigger_Entry*))((::PBYTE)hIl2Cpp + AEBC3256D7E894CB_E94400D7AB1C8C0F_A4E6841D7A26BEBA_OFFSET))(this, A01AB0D7C9C0C53B);
	}
};
