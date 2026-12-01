#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class HKJNMFDBLGD;
namespace System { template <typename T1, typename T2> class Action_2; }

#define ABFLFKFCFHB_GCMKIODDIDI_DPHLFIGNEKE_OFFSET UNITYSDK_OFFSET(0x14C27410)
#define ABFLFKFCFHB_GCMKIODDIDI_IJCHACGHAGO_OFFSET UNITYSDK_OFFSET(0x14C273A0)
#define ABFLFKFCFHB_GCMKIODDIDI__CTOR_OFFSET UNITYSDK_OFFSET(0x14C27390)

inline static constexpr unsigned int ABFLFKFCFHB_GCMKIODDIDI_TypeDefinitionIndex = 79056;

class ABFLFKFCFHB_GCMKIODDIDI : public ::System::Object
{
public:
	::System::Action_2<::System::Boolean, ::HKJNMFDBLGD*>* JCIKABODNLJ; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ABFLFKFCFHB_GCMKIODDIDI__CTOR_OFFSET))(this);
	}

	::System::Void IJCHACGHAGO(::CAJPOMFEFDH* FNBDDGINFIM)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + ABFLFKFCFHB_GCMKIODDIDI_IJCHACGHAGO_OFFSET))(this, FNBDDGINFIM);
	}

	::System::Void DPHLFIGNEKE(::CAJPOMFEFDH* FNBDDGINFIM)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + ABFLFKFCFHB_GCMKIODDIDI_DPHLFIGNEKE_OFFSET))(this, FNBDDGINFIM);
	}
};
