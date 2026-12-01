#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KPFEOJNBJJO.h"
#include "unitysdk/System/ValueType.h"

namespace Nap::NapECS { template <typename T> class QuickList_1; }
namespace System { class Delegate; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define PKLOACOPABA_OFOMMODJPGB_OFFSET UNITYSDK_OFFSET(0x1660CF00)

inline static constexpr unsigned int PKLOACOPABA_TypeDefinitionIndex = 60254;

struct alignas(8) PKLOACOPABA
{
	::Il2CppArray<::Nap::NapECS::QuickList_1<::KPFEOJNBJJO>*>* MEKFFKGJHLA; // 0x10
	::System::Boolean IOEKJFOIHBI; // 0x18
	::System::Byte _padding0[0x7];
	::System::Collections::Generic::List_1<::System::Delegate*>* NBDIFIILHDH; // 0x20

	/*
	static ::PKLOACOPABA OFOMMODJPGB()
	{
		return ((::PKLOACOPABA(*)())((::PBYTE)hIl2Cpp + PKLOACOPABA_OFOMMODJPGB_OFFSET))();
	}
	*/
};
