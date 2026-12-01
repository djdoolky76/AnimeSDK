#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Func_1; }

#define JIKECHFNKFL_MBFEJHLMPDE_PHIEMDJBPCC_OFFSET UNITYSDK_OFFSET(0x1C3C4880)
#define JIKECHFNKFL_MBFEJHLMPDE__CTOR_OFFSET UNITYSDK_OFFSET(0x1C3C4870)

inline static constexpr unsigned int JIKECHFNKFL_MBFEJHLMPDE_TypeDefinitionIndex = 57442;

class JIKECHFNKFL_MBFEJHLMPDE : public ::System::Object
{
public:
	::System::Func_1<::System::String*>* IBBPDFFLKDB; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JIKECHFNKFL_MBFEJHLMPDE__CTOR_OFFSET))(this);
	}

	::System::String* PHIEMDJBPCC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JIKECHFNKFL_MBFEJHLMPDE_PHIEMDJBPCC_OFFSET))(this);
	}
};
