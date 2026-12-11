#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

class F14153724FBB4353;
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define FBF9CF99C50CDC55_A3DCF10C423871F1_OFFSET UNITYSDK_OFFSET(0xB6210C0)
#define FBF9CF99C50CDC55_BA034D1F29233E04_OFFSET UNITYSDK_OFFSET(0xB6210F0)
#define FBF9CF99C50CDC55_E50F800B8BE473C9_OFFSET UNITYSDK_OFFSET(0xB6210D0)
#define FBF9CF99C50CDC55_FEAE9BE641E8B409_OFFSET UNITYSDK_OFFSET(0xB621100)
#define FBF9CF99C50CDC55__CTOR_OFFSET UNITYSDK_OFFSET(0xB621110)

inline static constexpr unsigned int FBF9CF99C50CDC55_TypeDefinitionIndex = 8235;

struct alignas(8) FBF9CF99C50CDC55
{
	::System::Int32 EE91C0CC0CFB163C; // 0x10
	::System::Boolean F5A0106534CF86CB; // 0x14
	::System::Byte _padding0[0x3];
	::System::Collections::Generic::IReadOnlyList_1<::F14153724FBB4353*>* BB3049981F71C820; // 0x18
	::UnityEngine::Vector3 E65B76024E691346; // 0x20

	::System::Void _ctor(::System::Int32 A49D34EC4D431153, ::System::Boolean A9862D8C58398664, ::System::Collections::Generic::IReadOnlyList_1<::F14153724FBB4353*>* EB78865B40BE7374, ::UnityEngine::Vector3 EF2448335A3EA7B1)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Boolean, ::System::Collections::Generic::IReadOnlyList_1<::F14153724FBB4353*>*, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + FBF9CF99C50CDC55__CTOR_OFFSET))(this, A49D34EC4D431153, A9862D8C58398664, EB78865B40BE7374, EF2448335A3EA7B1);
	}

	::System::Boolean A3DCF10C423871F1()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FBF9CF99C50CDC55_A3DCF10C423871F1_OFFSET))(this);
	}

	::UnityEngine::Vector3 E50F800B8BE473C9()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + FBF9CF99C50CDC55_E50F800B8BE473C9_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::F14153724FBB4353*>* BA034D1F29233E04()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::F14153724FBB4353*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FBF9CF99C50CDC55_BA034D1F29233E04_OFFSET))(this);
	}

	::System::Int32 FEAE9BE641E8B409()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FBF9CF99C50CDC55_FEAE9BE641E8B409_OFFSET))(this);
	}
};
