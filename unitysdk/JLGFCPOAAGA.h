#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CNKIOEANBHM.h"
#include "unitysdk/KGLPFNEDMNH.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/OPEECOCGPIE.h"

namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define JLGFCPOAAGA_DODALOCGOOO_OFFSET UNITYSDK_OFFSET(0x163D8280)
#define JLGFCPOAAGA_EBJENCMEMEE_OFFSET UNITYSDK_OFFSET(0x163D83F0)
#define JLGFCPOAAGA_NLMDFFDMHPG_OFFSET UNITYSDK_OFFSET(0x163D8370)

inline static constexpr unsigned int JLGFCPOAAGA_TypeDefinitionIndex = 91880;

class JLGFCPOAAGA : public ::System::Object
{
public:
	static ::OPEECOCGPIE DODALOCGOOO(::KGLPFNEDMNH NKKGHCEAMNB)
	{
		return ((::OPEECOCGPIE(*)(::KGLPFNEDMNH))((::PBYTE)hIl2Cpp + JLGFCPOAAGA_DODALOCGOOO_OFFSET))(NKKGHCEAMNB);
	}

	static ::System::Collections::Generic::IEnumerable_1<::OPEECOCGPIE>* NLMDFFDMHPG()
	{
		return ((::System::Collections::Generic::IEnumerable_1<::OPEECOCGPIE>*(*)())((::PBYTE)hIl2Cpp + JLGFCPOAAGA_NLMDFFDMHPG_OFFSET))();
	}

	static ::System::Int32 EBJENCMEMEE(::CNKIOEANBHM FGLBAPKNEAB)
	{
		return ((::System::Int32(*)(::CNKIOEANBHM))((::PBYTE)hIl2Cpp + JLGFCPOAAGA_EBJENCMEMEE_OFFSET))(FGLBAPKNEAB);
	}
};
