#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { template <typename T> class Action_1; }

#define BIPOCAIDNOJ_NJMIPMPEMKA_BLCPPIJNFDJ_OFFSET UNITYSDK_OFFSET(0x126ADED0)
#define BIPOCAIDNOJ_NJMIPMPEMKA_DALDKFGHHLG_OFFSET UNITYSDK_OFFSET(0x126ADE70)
#define BIPOCAIDNOJ_NJMIPMPEMKA__CTOR_OFFSET UNITYSDK_OFFSET(0x126ADE60)

inline static constexpr unsigned int BIPOCAIDNOJ_NJMIPMPEMKA_TypeDefinitionIndex = 51116;

class BIPOCAIDNOJ_NJMIPMPEMKA : public ::System::Object
{
public:
	::System::Action_1<::CAJPOMFEFDH*>* FBOBPCBMJCP; // 0x10
	::System::Action_1<::CAJPOMFEFDH*>* DLJMODDIHLD; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BIPOCAIDNOJ_NJMIPMPEMKA__CTOR_OFFSET))(this);
	}

	::System::Void DALDKFGHHLG(::CAJPOMFEFDH* DFOIDFGKFDP)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + BIPOCAIDNOJ_NJMIPMPEMKA_DALDKFGHHLG_OFFSET))(this, DFOIDFGKFDP);
	}

	::System::Void BLCPPIJNFDJ(::CAJPOMFEFDH* OCJKJCLDNII)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + BIPOCAIDNOJ_NJMIPMPEMKA_BLCPPIJNFDJ_OFFSET))(this, OCJKJCLDNII);
	}
};
