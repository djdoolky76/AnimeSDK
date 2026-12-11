#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/EventSystems/RaycastResult.h"

class B75B49478EE02914;
class B9458771101E4BD0;
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine::EventSystems { class PointerEventData; }

#define B9CF42FEB0ACB5E8_A0F2BCAC7A59F4F0_OFFSET UNITYSDK_OFFSET(0xC6CCEF0)
#define B9CF42FEB0ACB5E8_A30D2064ACE1C133_OFFSET UNITYSDK_OFFSET(0xC6CD1E0)
#define B9CF42FEB0ACB5E8_A6E39FA290812766_OFFSET UNITYSDK_OFFSET(0xC6CD2D0)
#define B9CF42FEB0ACB5E8_BBAB9CD3B7983CEE_OFFSET UNITYSDK_OFFSET(0xC6CD490)
#define B9CF42FEB0ACB5E8_BE7E11715BAE076D_OFFSET UNITYSDK_OFFSET(0xC6CD810)
#define B9CF42FEB0ACB5E8_E6DFD1EE26C945B3_OFFSET UNITYSDK_OFFSET(0xC6CD3B0)
#define B9CF42FEB0ACB5E8_F5BA9F81166D60CF_OFFSET UNITYSDK_OFFSET(0xC6CD020)
#define B9CF42FEB0ACB5E8__CCTOR_OFFSET UNITYSDK_OFFSET(0xC6CD7B0)
#define B9CF42FEB0ACB5E8__CTOR_OFFSET UNITYSDK_OFFSET(0xC6CD7F0)

inline static constexpr unsigned int B9CF42FEB0ACB5E8_TypeDefinitionIndex = 13832;

struct alignas(8) B9CF42FEB0ACB5E8
{
	static ::System::Collections::Generic::List_1<::UnityEngine::EventSystems::RaycastResult>** StaticGet_B2DEF05D54729493()
	{
		return (::System::Collections::Generic::List_1<::UnityEngine::EventSystems::RaycastResult>**)Il2CppClass::FromTypeDefinitionIndex(B9CF42FEB0ACB5E8_TypeDefinitionIndex)->GetStaticField(0xF898, 2);
	}
	static ::UnityEngine::EventSystems::PointerEventData** StaticGet_AE2849F0B1E2A9A1()
	{
		return (::UnityEngine::EventSystems::PointerEventData**)Il2CppClass::FromTypeDefinitionIndex(B9CF42FEB0ACB5E8_TypeDefinitionIndex)->GetStaticField(0xF8A0, 2);
	}
	::B9458771101E4BD0* AA21544696A1B709; // 0x10
	::B75B49478EE02914* B96A20657526FF7C; // 0x18
	::System::Int32 A8823EE3851F8EB9; // 0x20
	::System::Single A8F3DA147C339101; // 0x24

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + B9CF42FEB0ACB5E8__CCTOR_OFFSET))();
	}

	::System::Void _ctor(::B9458771101E4BD0* A6459876E34A7DBF, ::B75B49478EE02914* EAE1E02E4A8E7ADC, ::System::Int32 EB3B050FA5B392A3, ::System::Single EF6602089AA4B05F)
	{
		return ((::System::Void(*)(::PVOID, ::B9458771101E4BD0*, ::B75B49478EE02914*, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + B9CF42FEB0ACB5E8__CTOR_OFFSET))(this, A6459876E34A7DBF, EAE1E02E4A8E7ADC, EB3B050FA5B392A3, EF6602089AA4B05F);
	}

	::System::Void A0F2BCAC7A59F4F0()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B9CF42FEB0ACB5E8_A0F2BCAC7A59F4F0_OFFSET))(this);
	}

	::System::Void F5BA9F81166D60CF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B9CF42FEB0ACB5E8_F5BA9F81166D60CF_OFFSET))(this);
	}

	::System::Void A6E39FA290812766()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B9CF42FEB0ACB5E8_A6E39FA290812766_OFFSET))(this);
	}

	::System::Boolean BBAB9CD3B7983CEE()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + B9CF42FEB0ACB5E8_BBAB9CD3B7983CEE_OFFSET))(this);
	}

	::System::Void A30D2064ACE1C133()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B9CF42FEB0ACB5E8_A30D2064ACE1C133_OFFSET))(this);
	}

	::System::Single BE7E11715BAE076D()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + B9CF42FEB0ACB5E8_BE7E11715BAE076D_OFFSET))(this);
	}

	::System::Void E6DFD1EE26C945B3()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B9CF42FEB0ACB5E8_E6DFD1EE26C945B3_OFFSET))(this);
	}
};
