#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class FGGMPIFJIAF;
namespace System { template <typename T1, typename T2> class Action_2; }

#define FBHFNEMLDAJ_FBJELMAAIOL_MELGAPGAPPD_OFFSET UNITYSDK_OFFSET(0x19BB1ED0)
#define FBHFNEMLDAJ_FBJELMAAIOL__CTOR_OFFSET UNITYSDK_OFFSET(0x19BB1EC0)

inline static constexpr unsigned int FBHFNEMLDAJ_FBJELMAAIOL_TypeDefinitionIndex = 94066;

class FBHFNEMLDAJ_FBJELMAAIOL : public ::System::Object
{
public:
	::System::Action_2<::System::Boolean, ::FGGMPIFJIAF*>* IBMFCDDPEBO; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBHFNEMLDAJ_FBJELMAAIOL__CTOR_OFFSET))(this);
	}

	::System::Void MELGAPGAPPD(::CAJPOMFEFDH* BCEPDKEODDN)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + FBHFNEMLDAJ_FBJELMAAIOL_MELGAPGAPPD_OFFSET))(this, BCEPDKEODDN);
	}
};
