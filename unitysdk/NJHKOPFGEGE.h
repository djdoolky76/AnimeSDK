#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Func_1; }

#define NJHKOPFGEGE_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x1358A350)
#define NJHKOPFGEGE_NIAJPKPHFKO_OFFSET UNITYSDK_OFFSET(0x1358A480)
#define NJHKOPFGEGE_RESET_OFFSET UNITYSDK_OFFSET(0x1358A430)
#define NJHKOPFGEGE__CTOR_OFFSET UNITYSDK_OFFSET(0x1358A4D0)

inline static constexpr unsigned int NJHKOPFGEGE_TypeDefinitionIndex = 44836;

class NJHKOPFGEGE : public ::System::Object
{
public:
	::System::Func_1<::System::Single>* HMJOEICNEHC; // 0x10
	::System::Boolean LJPCDEAJDLA; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NJHKOPFGEGE__CTOR_OFFSET))(this);
	}

	::System::Boolean MoveNext()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NJHKOPFGEGE_MOVENEXT_OFFSET))(this);
	}

	::System::Void Reset()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NJHKOPFGEGE_RESET_OFFSET))(this);
	}

	::System::Void NIAJPKPHFKO(::System::Func_1<::System::Single>* CJDPLBAFDFG)
	{
		return ((::System::Void(*)(::PVOID, ::System::Func_1<::System::Single>*))((::PBYTE)hIl2Cpp + NJHKOPFGEGE_NIAJPKPHFKO_OFFSET))(this, CJDPLBAFDFG);
	}
};
