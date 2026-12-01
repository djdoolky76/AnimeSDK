#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T1, typename T2> class Func_2; }
namespace System { template <typename T> class Func_1; }

#define MAJDFPDKNDH__CTOR_OFFSET UNITYSDK_OFFSET(0x162FABC0)

inline static constexpr unsigned int MAJDFPDKNDH_TypeDefinitionIndex = 48744;

class MAJDFPDKNDH : public ::System::Object
{
public:
	::System::Func_1<::System::Int32>* CHLCMCAHDHN; // 0x10
	::System::Func_2<::System::Int32, ::System::Boolean>* HENJEMAFKIB; // 0x18
	::System::Func_1<::System::Single>* EKFPIJPELKM; // 0x20
	::System::Func_1<::System::Single>* MPBHLEFBADJ; // 0x28
	::System::Int32 JPIBGACGOIF; // 0x30
	::System::Boolean NHBCJBJMDKI; // 0x34

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MAJDFPDKNDH__CTOR_OFFSET))(this);
	}
};
