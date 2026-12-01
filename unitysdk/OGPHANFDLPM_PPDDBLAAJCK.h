#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class JMCDIGNKLBA;
class OGPHANFDLPM;
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define OGPHANFDLPM_PPDDBLAAJCK_CBEMHDOAONH_OFFSET UNITYSDK_OFFSET(0x143DC9D0)
#define OGPHANFDLPM_PPDDBLAAJCK_DEIGGOHGCAI_OFFSET UNITYSDK_OFFSET(0x143DCA20)
#define OGPHANFDLPM_PPDDBLAAJCK__CTOR_OFFSET UNITYSDK_OFFSET(0x143DC9C0)

inline static constexpr unsigned int OGPHANFDLPM_PPDDBLAAJCK_TypeDefinitionIndex = 76570;

class OGPHANFDLPM_PPDDBLAAJCK : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::JMCDIGNKLBA*>* NBHBKIJNOEJ; // 0x10
	::OGPHANFDLPM* FNBOEMNMCMG; // 0x18
	::System::Action_1<::System::Boolean>* FBOBPCBMJCP; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OGPHANFDLPM_PPDDBLAAJCK__CTOR_OFFSET))(this);
	}

	::System::Void CBEMHDOAONH(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + OGPHANFDLPM_PPDDBLAAJCK_CBEMHDOAONH_OFFSET))(this, OOFOCBNMLHG);
	}

	::System::Void DEIGGOHGCAI(::CAJPOMFEFDH* ADJAFAJECEH)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + OGPHANFDLPM_PPDDBLAAJCK_DEIGGOHGCAI_OFFSET))(this, ADJAFAJECEH);
	}
};
