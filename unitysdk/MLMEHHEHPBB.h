#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DKGCFALKDDM.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MLMEHHEHPBB_DISPOSE_OFFSET UNITYSDK_OFFSET(0x764490)
#define MLMEHHEHPBB_FCMCFAJKCED_OFFSET UNITYSDK_OFFSET(0x132EBF80)

inline static constexpr unsigned int MLMEHHEHPBB_TypeDefinitionIndex = 40138;

struct alignas(8) MLMEHHEHPBB
{
	::System::Collections::Generic::List_1<::DKGCFALKDDM>* GPJJBMDNHFG; // 0x10
	::System::Collections::Generic::List_1<::System::Int32>* GBPKCAKHAKB; // 0x18
	::System::Object* GLOKBHBFPLB; // 0x20
	::System::Byte _padding0[0x8];
	::System::Object* EDJHODLICJH; // 0x30

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MLMEHHEHPBB_DISPOSE_OFFSET))(this);
	}

	/*
	static ::MLMEHHEHPBB FCMCFAJKCED()
	{
		return ((::MLMEHHEHPBB(*)())((::PBYTE)hIl2Cpp + MLMEHHEHPBB_FCMCFAJKCED_OFFSET))();
	}
	*/
};
