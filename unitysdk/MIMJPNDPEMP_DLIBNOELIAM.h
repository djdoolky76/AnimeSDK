#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

class JIFLHGAPBFA;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIMJPNDPEMP_DLIBNOELIAM_IMICKBBIMMF_OFFSET UNITYSDK_OFFSET(0x64E9C0)
#define MIMJPNDPEMP_DLIBNOELIAM_PKOLENDAFMB_OFFSET UNITYSDK_OFFSET(0x64E8A0)

inline static constexpr unsigned int MIMJPNDPEMP_DLIBNOELIAM_TypeDefinitionIndex = 61240;

struct alignas(8) MIMJPNDPEMP_DLIBNOELIAM
{
	// static const ::System::Int32 FNFJKOICKHK = 0x3; // 0x0
	::Il2CppArray<::System::Collections::Generic::List_1<::JIFLHGAPBFA*>*>* PIKBFGGPFEM; // 0x10

	::System::Int32 PKOLENDAFMB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIMJPNDPEMP_DLIBNOELIAM_PKOLENDAFMB_OFFSET))(this);
	}

	::System::Int32 IMICKBBIMMF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIMJPNDPEMP_DLIBNOELIAM_IMICKBBIMMF_OFFSET))(this);
	}
};
