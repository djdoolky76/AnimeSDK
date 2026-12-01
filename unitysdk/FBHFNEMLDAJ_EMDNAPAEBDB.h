#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BIOHFONEJGD;
class CAJPOMFEFDH;
namespace System { template <typename T1, typename T2> class Action_2; }

#define FBHFNEMLDAJ_EMDNAPAEBDB_JBFBGDCBFNC_OFFSET UNITYSDK_OFFSET(0x17743A70)
#define FBHFNEMLDAJ_EMDNAPAEBDB__CTOR_OFFSET UNITYSDK_OFFSET(0x17743A60)

inline static constexpr unsigned int FBHFNEMLDAJ_EMDNAPAEBDB_TypeDefinitionIndex = 94062;

class FBHFNEMLDAJ_EMDNAPAEBDB : public ::System::Object
{
public:
	::System::Action_2<::System::Boolean, ::BIOHFONEJGD*>* IBMFCDDPEBO; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBHFNEMLDAJ_EMDNAPAEBDB__CTOR_OFFSET))(this);
	}

	::System::Void JBFBGDCBFNC(::CAJPOMFEFDH* BCEPDKEODDN)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + FBHFNEMLDAJ_EMDNAPAEBDB_JBFBGDCBFNC_OFFSET))(this, BCEPDKEODDN);
	}
};
