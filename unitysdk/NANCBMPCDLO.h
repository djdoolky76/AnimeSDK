#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NJHKOPFGEGE.h"

namespace System { class Object; }

#define NANCBMPCDLO_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x140BC000)
#define NANCBMPCDLO_IEAOAOEJKBP_OFFSET UNITYSDK_OFFSET(0x140BC010)
#define NANCBMPCDLO_JGIHONEPIEC_OFFSET UNITYSDK_OFFSET(0x140BC100)
#define NANCBMPCDLO_RESET_OFFSET UNITYSDK_OFFSET(0x140BC080)
#define NANCBMPCDLO__CTOR_OFFSET UNITYSDK_OFFSET(0x140BBFF0)

inline static constexpr unsigned int NANCBMPCDLO_TypeDefinitionIndex = 40639;

class NANCBMPCDLO : public ::NJHKOPFGEGE
{
public:
	::System::Single KHBFPFOJDJC; // 0x20
	::System::Single MFHFBPIKGPJ; // 0x24

	::System::Void _ctor(::System::Single NBEGCDAHBFN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + NANCBMPCDLO__CTOR_OFFSET))(this, NBEGCDAHBFN);
	}

	::System::Object* get_Current()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + NANCBMPCDLO_GET_CURRENT_OFFSET))(this);
	}

	::System::Boolean IEAOAOEJKBP(::System::Single JIFKLPMPILA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + NANCBMPCDLO_IEAOAOEJKBP_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Void Reset()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NANCBMPCDLO_RESET_OFFSET))(this);
	}

	::System::Void JGIHONEPIEC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NANCBMPCDLO_JGIHONEPIEC_OFFSET))(this);
	}
};
