#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class EANBAEPCGAO;
namespace System { template <typename T1, typename T2> class Action_2; }

#define ABFLFKFCFHB_NLJGKLPMOEJ_KEGOCNHMCOB_OFFSET UNITYSDK_OFFSET(0x14691540)
#define ABFLFKFCFHB_NLJGKLPMOEJ_PFJKDCKMOAA_OFFSET UNITYSDK_OFFSET(0x146914F0)
#define ABFLFKFCFHB_NLJGKLPMOEJ__CTOR_OFFSET UNITYSDK_OFFSET(0x146914E0)

inline static constexpr unsigned int ABFLFKFCFHB_NLJGKLPMOEJ_TypeDefinitionIndex = 79059;

class ABFLFKFCFHB_NLJGKLPMOEJ : public ::System::Object
{
public:
	::System::Action_2<::System::Boolean, ::EANBAEPCGAO*>* FBOBPCBMJCP; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ABFLFKFCFHB_NLJGKLPMOEJ__CTOR_OFFSET))(this);
	}

	::System::Void PFJKDCKMOAA(::CAJPOMFEFDH* FNBDDGINFIM)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + ABFLFKFCFHB_NLJGKLPMOEJ_PFJKDCKMOAA_OFFSET))(this, FNBDDGINFIM);
	}

	::System::Void KEGOCNHMCOB(::CAJPOMFEFDH* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + ABFLFKFCFHB_NLJGKLPMOEJ_KEGOCNHMCOB_OFFSET))(this, KGJJFADDCOI);
	}
};
