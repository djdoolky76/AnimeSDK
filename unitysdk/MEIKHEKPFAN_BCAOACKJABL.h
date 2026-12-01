#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/EFMNFHEMMBN.h"

class MEIKHEKPFAN;
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }

#define MEIKHEKPFAN_BCAOACKJABL_ODLFGIMHFDH_OFFSET UNITYSDK_OFFSET(0x122FAD20)
#define MEIKHEKPFAN_BCAOACKJABL__CTOR_OFFSET UNITYSDK_OFFSET(0x122FAD10)

inline static constexpr unsigned int MEIKHEKPFAN_BCAOACKJABL_TypeDefinitionIndex = 95690;

class MEIKHEKPFAN_BCAOACKJABL : public ::System::Object
{
public:
	::MEIKHEKPFAN* FNBOEMNMCMG; // 0x10
	::System::Boolean MAACHALKJPJ; // 0x18
	::System::Boolean NJGLAAHLAOA; // 0x19

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MEIKHEKPFAN_BCAOACKJABL__CTOR_OFFSET))(this);
	}

	::System::Collections::Generic::IEnumerator_1<::System::Single>* ODLFGIMHFDH(::EFMNFHEMMBN IPLFPALKGGO)
	{
		return ((::System::Collections::Generic::IEnumerator_1<::System::Single>*(*)(::PVOID, ::EFMNFHEMMBN))((::PBYTE)hIl2Cpp + MEIKHEKPFAN_BCAOACKJABL_ODLFGIMHFDH_OFFSET))(this, IPLFPALKGGO);
	}
};
