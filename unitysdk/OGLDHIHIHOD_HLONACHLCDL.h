#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define OGLDHIHIHOD_HLONACHLCDL_EPOHBLMEBHH_OFFSET UNITYSDK_OFFSET(0x1489E7B0)
#define OGLDHIHIHOD_HLONACHLCDL__CTOR_OFFSET UNITYSDK_OFFSET(0x1489E7A0)

inline static constexpr unsigned int OGLDHIHIHOD_HLONACHLCDL_TypeDefinitionIndex = 83220;

class OGLDHIHIHOD_HLONACHLCDL : public ::System::Object
{
public:
	::System::Action_1<::System::String*>* PFMDDKMKGOI; // 0x10
	::System::Action_1<::System::Single>* HACCGEHBGIM; // 0x18
	::System::String* BEPHKLCCNAF; // 0x20
	::System::Single CMAMOLLCAJB; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OGLDHIHIHOD_HLONACHLCDL__CTOR_OFFSET))(this);
	}

	::System::Void EPOHBLMEBHH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OGLDHIHIHOD_HLONACHLCDL_EPOHBLMEBHH_OFFSET))(this);
	}
};
