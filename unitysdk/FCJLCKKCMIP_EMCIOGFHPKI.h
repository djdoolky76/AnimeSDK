#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FCJLCKKCMIP;
namespace System { class Action; }

#define FCJLCKKCMIP_EMCIOGFHPKI_AJHAIKACHIB_OFFSET UNITYSDK_OFFSET(0x17EACF40)
#define FCJLCKKCMIP_EMCIOGFHPKI_PPCNOLIKBNN_OFFSET UNITYSDK_OFFSET(0x17EACFB0)
#define FCJLCKKCMIP_EMCIOGFHPKI__CTOR_OFFSET UNITYSDK_OFFSET(0x17EACF30)

inline static constexpr unsigned int FCJLCKKCMIP_EMCIOGFHPKI_TypeDefinitionIndex = 54995;

class FCJLCKKCMIP_EMCIOGFHPKI : public ::System::Object
{
public:
	::System::Action* MFMEIHEEHAM; // 0x10
	::FCJLCKKCMIP* FNBOEMNMCMG; // 0x18
	::System::Action* LACNGPIHBON; // 0x20
	::Il2CppArray<::System::Int32>* IAHPMGHKJGP; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FCJLCKKCMIP_EMCIOGFHPKI__CTOR_OFFSET))(this);
	}

	::System::Void AJHAIKACHIB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FCJLCKKCMIP_EMCIOGFHPKI_AJHAIKACHIB_OFFSET))(this);
	}

	::System::Void PPCNOLIKBNN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FCJLCKKCMIP_EMCIOGFHPKI_PPCNOLIKBNN_OFFSET))(this);
	}
};
