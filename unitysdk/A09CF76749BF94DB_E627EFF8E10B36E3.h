#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/A09CF76749BF94DB_SlotType.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace System::Collections::Generic { template <typename T> class LinkedList_1; }

#define A09CF76749BF94DB_E627EFF8E10B36E3_AA9F9C8EA62F1244_OFFSET UNITYSDK_OFFSET(0xC0C0C20)
#define A09CF76749BF94DB_E627EFF8E10B36E3_F9F7B2FD87445509_OFFSET UNITYSDK_OFFSET(0xC0C6380)
#define A09CF76749BF94DB_E627EFF8E10B36E3__CTOR_OFFSET UNITYSDK_OFFSET(0xC0C6310)

inline static constexpr unsigned int A09CF76749BF94DB_E627EFF8E10B36E3_TypeDefinitionIndex = 11504;

struct alignas(8) A09CF76749BF94DB_E627EFF8E10B36E3
{
	::A09CF76749BF94DB_SlotType F001312809ED3B48; // 0x10
	::System::Byte _padding0[0x4];
	::System::UInt64 FACD45542242DFC4; // 0x18
	::System::Int32 A4B7B087FAB6888A; // 0x20
	::System::Byte _padding1[0x4];
	::miHoYo::HYG::Entities::Entity F27E637DCD588BD2; // 0x28
	::UnityEngine::Vector3 E98DF407115C18BB; // 0x38
	::System::Byte _padding2[0x4];
	::System::Collections::Generic::LinkedList_1<::UnityEngine::Vector3>* A562755E66DED1F8; // 0x48

	::System::Void _ctor(::A09CF76749BF94DB_SlotType E3528DD04464D710, ::System::UInt64 F91819856C862CCF, ::System::Int32 F8E335045D3E3F50)
	{
		return ((::System::Void(*)(::PVOID, ::A09CF76749BF94DB_SlotType, ::System::UInt64, ::System::Int32))((::PBYTE)hIl2Cpp + A09CF76749BF94DB_E627EFF8E10B36E3__CTOR_OFFSET))(this, E3528DD04464D710, F91819856C862CCF, F8E335045D3E3F50);
	}

	::System::Boolean AA9F9C8EA62F1244()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + A09CF76749BF94DB_E627EFF8E10B36E3_AA9F9C8EA62F1244_OFFSET))(this);
	}

	::System::Void F9F7B2FD87445509()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A09CF76749BF94DB_E627EFF8E10B36E3_F9F7B2FD87445509_OFFSET))(this);
	}
};
