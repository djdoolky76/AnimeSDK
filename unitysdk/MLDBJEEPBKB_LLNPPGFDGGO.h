#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define MLDBJEEPBKB_LLNPPGFDGGO_BCMKLICHOLB_OFFSET UNITYSDK_OFFSET(0x1231A910)
#define MLDBJEEPBKB_LLNPPGFDGGO__CTOR_OFFSET UNITYSDK_OFFSET(0x1231A900)

inline static constexpr unsigned int MLDBJEEPBKB_LLNPPGFDGGO_TypeDefinitionIndex = 91865;

class MLDBJEEPBKB_LLNPPGFDGGO : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::Int32>* JKKDFJOAIHL; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MLDBJEEPBKB_LLNPPGFDGGO__CTOR_OFFSET))(this);
	}

	::System::Boolean BCMKLICHOLB(::System::Collections::Generic::List_1<::System::Int32>* DIHHPMHIBFF)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MLDBJEEPBKB_LLNPPGFDGGO_BCMKLICHOLB_OFFSET))(this, DIHHPMHIBFF);
	}
};
