#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ALDINJGDOOH.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define NKLLFPIHPJH_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x163ED870)
#define NKLLFPIHPJH_NHOHHCDMPLA_OFFSET UNITYSDK_OFFSET(0x163ED930)
#define NKLLFPIHPJH__CTOR_OFFSET UNITYSDK_OFFSET(0x163ED840)

inline static constexpr unsigned int NKLLFPIHPJH_TypeDefinitionIndex = 85531;

class NKLLFPIHPJH : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::String*>* DNPIJLFEHLM; // 0x10
	::System::Single JGGCDEIGBEF; // 0x18
	::System::Single LLIGMJJEPNH; // 0x1C
	::ALDINJGDOOH GHNNKMHOLJM; // 0x20
	::System::Single LIKCGMPNCAE; // 0x24
	::System::Single MBKKGOHIBNJ; // 0x28
	::System::Single HGJGDJIFAPH; // 0x2C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NKLLFPIHPJH__CTOR_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NKLLFPIHPJH_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void NHOHHCDMPLA(::System::String* GKAAHLKLLJO)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + NKLLFPIHPJH_NHOHHCDMPLA_OFFSET))(this, GKAAHLKLLJO);
	}
};
