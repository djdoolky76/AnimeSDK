#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/EFMNFHEMMBN.h"

class NJMBHPIJGMI;
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }

#define NJMBHPIJGMI_HNPPDAAONPL_ODLFGIMHFDH_OFFSET UNITYSDK_OFFSET(0x14FFF3B0)
#define NJMBHPIJGMI_HNPPDAAONPL__CTOR_OFFSET UNITYSDK_OFFSET(0x14FFF3A0)

inline static constexpr unsigned int NJMBHPIJGMI_HNPPDAAONPL_TypeDefinitionIndex = 55935;

class NJMBHPIJGMI_HNPPDAAONPL : public ::System::Object
{
public:
	::NJMBHPIJGMI* FNBOEMNMCMG; // 0x10
	::System::Boolean MAACHALKJPJ; // 0x18
	::System::Boolean PMBLFGCMKIF; // 0x19
	::System::Boolean NJGLAAHLAOA; // 0x1A

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NJMBHPIJGMI_HNPPDAAONPL__CTOR_OFFSET))(this);
	}

	::System::Collections::Generic::IEnumerator_1<::System::Single>* ODLFGIMHFDH(::EFMNFHEMMBN IPLFPALKGGO)
	{
		return ((::System::Collections::Generic::IEnumerator_1<::System::Single>*(*)(::PVOID, ::EFMNFHEMMBN))((::PBYTE)hIl2Cpp + NJMBHPIJGMI_HNPPDAAONPL_ODLFGIMHFDH_OFFSET))(this, IPLFPALKGGO);
	}
};
