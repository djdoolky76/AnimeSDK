#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Predicate_1; }

#define E1BA12672B338263_E94400D7AB1C8C0F_E045FF4AC533DBCB_OFFSET UNITYSDK_OFFSET(0x7BEA270)
#define E1BA12672B338263_E94400D7AB1C8C0F__CCTOR_OFFSET UNITYSDK_OFFSET(0x7BEA240)
#define E1BA12672B338263_E94400D7AB1C8C0F__CTOR_OFFSET UNITYSDK_OFFSET(0x7BEA260)

inline static constexpr unsigned int E1BA12672B338263_E94400D7AB1C8C0F_TypeDefinitionIndex = 38165;

class E1BA12672B338263_E94400D7AB1C8C0F : public ::System::Object
{
public:
	static ::E1BA12672B338263_E94400D7AB1C8C0F** StaticGet_BDC1C0C0552D757D()
	{
		return (::E1BA12672B338263_E94400D7AB1C8C0F**)Il2CppClass::FromTypeDefinitionIndex(E1BA12672B338263_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0x1EC28, 2);
	}
	static ::System::Predicate_1<::System::Object*>** StaticGet_E1C6ADBA5CEE39CF()
	{
		return (::System::Predicate_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(E1BA12672B338263_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0x1EC30, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + E1BA12672B338263_E94400D7AB1C8C0F__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E1BA12672B338263_E94400D7AB1C8C0F__CTOR_OFFSET))(this);
	}

	::System::Boolean E045FF4AC533DBCB(::System::Object* F8485DE5DDA91C0A)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + E1BA12672B338263_E94400D7AB1C8C0F_E045FF4AC533DBCB_OFFSET))(this, F8485DE5DDA91C0A);
	}
};
