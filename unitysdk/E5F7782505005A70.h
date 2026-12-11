#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/A1641786A409D736.h"
#include "unitysdk/F5717827BDF3B20D.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/ATL/MoveTransitionCondition.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define E5F7782505005A70_AB4C99A8805443BC_OFFSET UNITYSDK_OFFSET(0xBA2C1B0)
#define E5F7782505005A70_B34061EDF223D722_OFFSET UNITYSDK_OFFSET(0xBA2CE90)
#define E5F7782505005A70_B6900700C1A73F8B_OFFSET UNITYSDK_OFFSET(0xBA2CC60)
#define E5F7782505005A70_EF39CE9BD8047B61_OFFSET UNITYSDK_OFFSET(0xBA2C640)
#define E5F7782505005A70_F0A5FFDDF68E993A_OFFSET UNITYSDK_OFFSET(0xBA2CA20)
#define E5F7782505005A70_F9F7B2FD87445509_OFFSET UNITYSDK_OFFSET(0xBA2CB30)
#define E5F7782505005A70_FE26526462E3F6A9_OFFSET UNITYSDK_OFFSET(0xBA2C2D0)
#define E5F7782505005A70__CTOR_OFFSET UNITYSDK_OFFSET(0xBA2C1D0)

inline static constexpr unsigned int E5F7782505005A70_TypeDefinitionIndex = 9661;

class E5F7782505005A70 : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::F5717827BDF3B20D>* FE6F3337743B0047; // 0x10
	::System::Collections::Generic::Dictionary_2<::F5717827BDF3B20D, ::A1641786A409D736>* E12E4A3FF780B63F; // 0x18
	::System::Single BC847BB917B2F9B4; // 0x20
	::System::UInt32 AE9A18E2BA3C3FF9; // 0x24

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E5F7782505005A70__CTOR_OFFSET))(this);
	}

	::System::Int32 AB4C99A8805443BC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + E5F7782505005A70_AB4C99A8805443BC_OFFSET))(this);
	}

	::System::Void FE26526462E3F6A9()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E5F7782505005A70_FE26526462E3F6A9_OFFSET))(this);
	}

	::System::Void EF39CE9BD8047B61(::System::UInt64 F43678A5AD7B616C)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + E5F7782505005A70_EF39CE9BD8047B61_OFFSET))(this, F43678A5AD7B616C);
	}

	::System::Boolean F0A5FFDDF68E993A(::System::UInt64 F43678A5AD7B616C, ::miHoYo::HYG::ATL::MoveTransitionCondition FB8DE5CB89BC8E69)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt64, ::miHoYo::HYG::ATL::MoveTransitionCondition))((::PBYTE)hIl2Cpp + E5F7782505005A70_F0A5FFDDF68E993A_OFFSET))(this, F43678A5AD7B616C, FB8DE5CB89BC8E69);
	}

	::System::Void F9F7B2FD87445509()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E5F7782505005A70_F9F7B2FD87445509_OFFSET))(this);
	}

	::System::Boolean B6900700C1A73F8B(::System::UInt64 F43678A5AD7B616C, ::miHoYo::HYG::ATL::MoveTransitionCondition FB8DE5CB89BC8E69, ::System::Single& E126929482D3BDB2)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt64, ::miHoYo::HYG::ATL::MoveTransitionCondition, ::System::Single&))((::PBYTE)hIl2Cpp + E5F7782505005A70_B6900700C1A73F8B_OFFSET))(this, F43678A5AD7B616C, FB8DE5CB89BC8E69, E126929482D3BDB2);
	}

	::System::Void B34061EDF223D722(::System::Single E137857F053F828C)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + E5F7782505005A70_B34061EDF223D722_OFFSET))(this, E137857F053F828C);
	}
};
