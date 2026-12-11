#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

class F14153724FBB4353;
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define B1F11D64970642BC_BA034D1F29233E04_OFFSET UNITYSDK_OFFSET(0xBCA9640)
#define B1F11D64970642BC_E50F800B8BE473C9_OFFSET UNITYSDK_OFFSET(0xBCA9620)
#define B1F11D64970642BC__CTOR_OFFSET UNITYSDK_OFFSET(0xBCA9600)

inline static constexpr unsigned int B1F11D64970642BC_TypeDefinitionIndex = 10413;

struct alignas(8) B1F11D64970642BC
{
	::System::Collections::Generic::IReadOnlyList_1<::F14153724FBB4353*>* BB3049981F71C820; // 0x10
	::UnityEngine::Vector3 E65B76024E691346; // 0x18

	::System::Void _ctor(::System::Collections::Generic::IReadOnlyList_1<::F14153724FBB4353*>* EB78865B40BE7374, ::UnityEngine::Vector3 EF2448335A3EA7B1)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::F14153724FBB4353*>*, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + B1F11D64970642BC__CTOR_OFFSET))(this, EB78865B40BE7374, EF2448335A3EA7B1);
	}

	::UnityEngine::Vector3 E50F800B8BE473C9()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + B1F11D64970642BC_E50F800B8BE473C9_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::F14153724FBB4353*>* BA034D1F29233E04()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::F14153724FBB4353*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + B1F11D64970642BC_BA034D1F29233E04_OFFSET))(this);
	}
};
