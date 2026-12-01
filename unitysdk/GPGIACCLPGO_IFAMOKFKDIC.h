#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JHIFKIAAKPJ.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T1, typename T2> class Func_2; }

#define GPGIACCLPGO_IFAMOKFKDIC_LPNHMJIEAGF_OFFSET UNITYSDK_OFFSET(0x14609AE0)
#define GPGIACCLPGO_IFAMOKFKDIC__CTOR_OFFSET UNITYSDK_OFFSET(0x14609AD0)

inline static constexpr unsigned int GPGIACCLPGO_IFAMOKFKDIC_TypeDefinitionIndex = 77688;

class GPGIACCLPGO_IFAMOKFKDIC : public ::System::Object
{
public:
	::System::Func_2<::JHIFKIAAKPJ, ::System::Boolean>* IPOHIBIHKFM; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPGIACCLPGO_IFAMOKFKDIC__CTOR_OFFSET))(this);
	}

	::System::Boolean LPNHMJIEAGF(::JHIFKIAAKPJ FMFNCMCILOL)
	{
		return ((::System::Boolean(*)(::PVOID, ::JHIFKIAAKPJ))((::PBYTE)hIl2Cpp + GPGIACCLPGO_IFAMOKFKDIC_LPNHMJIEAGF_OFFSET))(this, FMFNCMCILOL);
	}
};
