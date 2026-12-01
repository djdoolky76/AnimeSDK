#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define BGGHMCDPJLA_KGEFNNOHIDA_DJMJIDKLGLA_OFFSET UNITYSDK_OFFSET(0x114CBDF0)
#define BGGHMCDPJLA_KGEFNNOHIDA_FOMFDOEDDKD_OFFSET UNITYSDK_OFFSET(0x114CBDE0)
#define BGGHMCDPJLA_KGEFNNOHIDA__CTOR_OFFSET UNITYSDK_OFFSET(0x114CBDD0)

inline static constexpr unsigned int BGGHMCDPJLA_KGEFNNOHIDA_TypeDefinitionIndex = 76549;

class BGGHMCDPJLA_KGEFNNOHIDA : public ::System::Object
{
public:
	::System::Action_1<::System::Int32>* MIBJKEJKJFC; // 0x10
	::System::Action* FBOBPCBMJCP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGGHMCDPJLA_KGEFNNOHIDA__CTOR_OFFSET))(this);
	}

	::System::Void FOMFDOEDDKD(::CAJPOMFEFDH* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + BGGHMCDPJLA_KGEFNNOHIDA_FOMFDOEDDKD_OFFSET))(this, KGJJFADDCOI);
	}

	::System::Void DJMJIDKLGLA(::CAJPOMFEFDH* MCEDDBJIHHF)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + BGGHMCDPJLA_KGEFNNOHIDA_DJMJIDKLGLA_OFFSET))(this, MCEDDBJIHHF);
	}
};
