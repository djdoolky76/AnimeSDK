#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define LMEEMLNLPNN_PBBODEPBOHA_HDFBEBBFDMB_OFFSET UNITYSDK_OFFSET(0x13F5BBF0)
#define LMEEMLNLPNN_PBBODEPBOHA__CTOR_OFFSET UNITYSDK_OFFSET(0x13F5BBE0)

inline static constexpr unsigned int LMEEMLNLPNN_PBBODEPBOHA_TypeDefinitionIndex = 46701;

class LMEEMLNLPNN_PBBODEPBOHA : public ::System::Object
{
public:
	::System::Action* LACNGPIHBON; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LMEEMLNLPNN_PBBODEPBOHA__CTOR_OFFSET))(this);
	}

	::System::Void HDFBEBBFDMB(::CAJPOMFEFDH* BCEPDKEODDN)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + LMEEMLNLPNN_PBBODEPBOHA_HDFBEBBFDMB_OFFSET))(this, BCEPDKEODDN);
	}
};
