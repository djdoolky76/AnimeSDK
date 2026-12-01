#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ENILHNAKHKB.h"
#include "unitysdk/NHIFKLEJFDH.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/JDLILDAEBDO.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define DPBNBKGEGNJ_EPGDPKGFLCF_OFFSET UNITYSDK_OFFSET(0x87F9F0)
#define DPBNBKGEGNJ_MLOMPGHCEKC_OFFSET UNITYSDK_OFFSET(0x1AC5E3C0)
#define DPBNBKGEGNJ_NEOIMNMNCFI_OFFSET UNITYSDK_OFFSET(0x87FA20)
#define DPBNBKGEGNJ__CTOR_OFFSET UNITYSDK_OFFSET(0x87F9E0)

inline static constexpr unsigned int DPBNBKGEGNJ_TypeDefinitionIndex = 59707;

struct alignas(4) DPBNBKGEGNJ
{
	::ENILHNAKHKB KIININOMAFL; // 0x10
	::NHIFKLEJFDH IDIKKDNCGCO; // 0x14

	::System::Void _ctor(::System::String* KOBBPFKGAPF)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + DPBNBKGEGNJ__CTOR_OFFSET))(this, KOBBPFKGAPF);
	}

	::System::Boolean EPGDPKGFLCF(::JDLILDAEBDO NBEGCDAHBFN)
	{
		return ((::System::Boolean(*)(::PVOID, ::JDLILDAEBDO))((::PBYTE)hIl2Cpp + DPBNBKGEGNJ_EPGDPKGFLCF_OFFSET))(this, NBEGCDAHBFN);
	}

	/*
	static ::System::Collections::Generic::List_1<::DPBNBKGEGNJ>* MLOMPGHCEKC(::System::String* HLBNAMEPNNF)
	{
		return ((::System::Collections::Generic::List_1<::DPBNBKGEGNJ>*(*)(::System::String*))((::PBYTE)hIl2Cpp + DPBNBKGEGNJ_MLOMPGHCEKC_OFFSET))(HLBNAMEPNNF);
	}
	*/

	::System::Boolean NEOIMNMNCFI(::JDLILDAEBDO NBEGCDAHBFN)
	{
		return ((::System::Boolean(*)(::PVOID, ::JDLILDAEBDO))((::PBYTE)hIl2Cpp + DPBNBKGEGNJ_NEOIMNMNCFI_OFFSET))(this, NBEGCDAHBFN);
	}
};
