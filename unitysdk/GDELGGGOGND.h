#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DOFKGPBCDCK.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define GDELGGGOGND_PGLDPKMEBMP_OFFSET UNITYSDK_OFFSET(0x13C9AD80)
#define GDELGGGOGND__CTOR_OFFSET UNITYSDK_OFFSET(0x13C9AB60)

inline static constexpr unsigned int GDELGGGOGND_TypeDefinitionIndex = 70007;

class GDELGGGOGND : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::DOFKGPBCDCK>* PHMOOANDCMO; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GDELGGGOGND__CTOR_OFFSET))(this);
	}

	::System::Void PGLDPKMEBMP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GDELGGGOGND_PGLDPKMEBMP_OFFSET))(this);
	}
};
