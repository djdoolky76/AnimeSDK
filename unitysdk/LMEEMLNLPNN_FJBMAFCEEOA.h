#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define LMEEMLNLPNN_FJBMAFCEEOA_HDFBEBBFDMB_OFFSET UNITYSDK_OFFSET(0x168204C0)
#define LMEEMLNLPNN_FJBMAFCEEOA__CTOR_OFFSET UNITYSDK_OFFSET(0x168204B0)

inline static constexpr unsigned int LMEEMLNLPNN_FJBMAFCEEOA_TypeDefinitionIndex = 46702;

class LMEEMLNLPNN_FJBMAFCEEOA : public ::System::Object
{
public:
	::System::Action* LACNGPIHBON; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LMEEMLNLPNN_FJBMAFCEEOA__CTOR_OFFSET))(this);
	}

	::System::Void HDFBEBBFDMB(::CAJPOMFEFDH* BCEPDKEODDN)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + LMEEMLNLPNN_FJBMAFCEEOA_HDFBEBBFDMB_OFFSET))(this, BCEPDKEODDN);
	}
};
