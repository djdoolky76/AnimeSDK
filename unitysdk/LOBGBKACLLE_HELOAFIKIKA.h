#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/EFMNFHEMMBN.h"

class LOBGBKACLLE;
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }

#define LOBGBKACLLE_HELOAFIKIKA_ODLFGIMHFDH_OFFSET UNITYSDK_OFFSET(0x15A3A680)
#define LOBGBKACLLE_HELOAFIKIKA__CTOR_OFFSET UNITYSDK_OFFSET(0x15A3A670)

inline static constexpr unsigned int LOBGBKACLLE_HELOAFIKIKA_TypeDefinitionIndex = 82511;

class LOBGBKACLLE_HELOAFIKIKA : public ::System::Object
{
public:
	::LOBGBKACLLE* FNBOEMNMCMG; // 0x10
	::System::Double EKLNBFKHIGB; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOBGBKACLLE_HELOAFIKIKA__CTOR_OFFSET))(this);
	}

	::System::Collections::Generic::IEnumerator_1<::System::Single>* ODLFGIMHFDH(::EFMNFHEMMBN IPLFPALKGGO)
	{
		return ((::System::Collections::Generic::IEnumerator_1<::System::Single>*(*)(::PVOID, ::EFMNFHEMMBN))((::PBYTE)hIl2Cpp + LOBGBKACLLE_HELOAFIKIKA_ODLFGIMHFDH_OFFSET))(this, IPLFPALKGGO);
	}
};
