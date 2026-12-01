#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define BIPOCAIDNOJ_KGGLJCKMCIK_HBPHOHNEPFI_OFFSET UNITYSDK_OFFSET(0x18194E40)
#define BIPOCAIDNOJ_KGGLJCKMCIK_KBCMIFPNCOH_OFFSET UNITYSDK_OFFSET(0x18194E30)
#define BIPOCAIDNOJ_KGGLJCKMCIK__CTOR_OFFSET UNITYSDK_OFFSET(0x18194E20)

inline static constexpr unsigned int BIPOCAIDNOJ_KGGLJCKMCIK_TypeDefinitionIndex = 51133;

class BIPOCAIDNOJ_KGGLJCKMCIK : public ::System::Object
{
public:
	::System::Action* DLJMODDIHLD; // 0x10
	::System::Action* FBOBPCBMJCP; // 0x18
	::System::UInt32 JPDJDMDLIGI; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BIPOCAIDNOJ_KGGLJCKMCIK__CTOR_OFFSET))(this);
	}

	::System::Void KBCMIFPNCOH(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + BIPOCAIDNOJ_KGGLJCKMCIK_KBCMIFPNCOH_OFFSET))(this, OOFOCBNMLHG);
	}

	::System::Void HBPHOHNEPFI(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + BIPOCAIDNOJ_KGGLJCKMCIK_HBPHOHNEPFI_OFFSET))(this, OOFOCBNMLHG);
	}
};
