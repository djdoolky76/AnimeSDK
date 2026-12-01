#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PMIJEGNGJLI_PIJIMKMCLFJ.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T1, typename T2> class Func_2; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define PMIJEGNGJLI_POBGMMPHPDC_CGNKDJEHKML_OFFSET UNITYSDK_OFFSET(0x13136BF0)
#define PMIJEGNGJLI_POBGMMPHPDC__CTOR_OFFSET UNITYSDK_OFFSET(0x13136BE0)

inline static constexpr unsigned int PMIJEGNGJLI_POBGMMPHPDC_TypeDefinitionIndex = 80576;

class PMIJEGNGJLI_POBGMMPHPDC : public ::System::Object
{
public:
	::System::Func_2<::System::Object*, ::System::Collections::Generic::IEnumerable_1<::System::Int32>*>* KDIGOLHHNFB; // 0x10
	::System::Int32 JPDJDMDLIGI; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PMIJEGNGJLI_POBGMMPHPDC__CTOR_OFFSET))(this);
	}

	::System::Collections::Generic::IEnumerable_1<::System::Int32>* CGNKDJEHKML(::PMIJEGNGJLI_PIJIMKMCLFJ BKPDKKLFJBB)
	{
		return ((::System::Collections::Generic::IEnumerable_1<::System::Int32>*(*)(::PVOID, ::PMIJEGNGJLI_PIJIMKMCLFJ))((::PBYTE)hIl2Cpp + PMIJEGNGJLI_POBGMMPHPDC_CGNKDJEHKML_OFFSET))(this, BKPDKKLFJBB);
	}
};
