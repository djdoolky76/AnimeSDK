#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define BIPOCAIDNOJ_LIAMBPNJBFC_CBAJPDLFGNP_OFFSET UNITYSDK_OFFSET(0x17470570)
#define BIPOCAIDNOJ_LIAMBPNJBFC_DLDFCOPMPOI_OFFSET UNITYSDK_OFFSET(0x17470580)
#define BIPOCAIDNOJ_LIAMBPNJBFC__CTOR_OFFSET UNITYSDK_OFFSET(0x17470560)

inline static constexpr unsigned int BIPOCAIDNOJ_LIAMBPNJBFC_TypeDefinitionIndex = 51135;

class BIPOCAIDNOJ_LIAMBPNJBFC : public ::System::Object
{
public:
	::System::Action* NDHIOAMFAFK; // 0x10
	::System::Action* GDNNCNNHOIB; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BIPOCAIDNOJ_LIAMBPNJBFC__CTOR_OFFSET))(this);
	}

	::System::Void CBAJPDLFGNP(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + BIPOCAIDNOJ_LIAMBPNJBFC_CBAJPDLFGNP_OFFSET))(this, OOFOCBNMLHG);
	}

	::System::Void DLDFCOPMPOI(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + BIPOCAIDNOJ_LIAMBPNJBFC_DLDFCOPMPOI_OFFSET))(this, OOFOCBNMLHG);
	}
};
