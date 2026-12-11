#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/F121F9F2A6C185C5_B50AAA9132F68ED2_SlotType.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/Entities/HandHoldingFollowType.h"
#include "unitysdk/miHoYo/HYG/Entities/NewMoveCmdType.h"

namespace System::Collections::Generic { template <typename T> class LinkedListNode_1; }
namespace System::Collections::Generic { template <typename T> class LinkedList_1; }

#define F121F9F2A6C185C5_B50AAA9132F68ED2_F37386CD9A679EE7_AA9F9C8EA62F1244_OFFSET UNITYSDK_OFFSET(0x8A919C0)
#define F121F9F2A6C185C5_B50AAA9132F68ED2_F37386CD9A679EE7_F9F7B2FD87445509_OFFSET UNITYSDK_OFFSET(0x8A9B420)
#define F121F9F2A6C185C5_B50AAA9132F68ED2_F37386CD9A679EE7__CTOR_OFFSET UNITYSDK_OFFSET(0x8A8EEB0)

inline static constexpr unsigned int F121F9F2A6C185C5_B50AAA9132F68ED2_F37386CD9A679EE7_TypeDefinitionIndex = 20356;

struct alignas(8) F121F9F2A6C185C5_B50AAA9132F68ED2_F37386CD9A679EE7
{
	::F121F9F2A6C185C5_B50AAA9132F68ED2_SlotType F001312809ED3B48; // 0x10
	::System::Byte _padding0[0x4];
	::System::UInt64 FACD45542242DFC4; // 0x18
	::System::Int32 A4B7B087FAB6888A; // 0x20
	::System::Byte _padding1[0x4];
	::miHoYo::HYG::Entities::Entity F27E637DCD588BD2; // 0x28
	::UnityEngine::Vector3 E98DF407115C18BB; // 0x38
	::System::Byte _padding2[0x4];
	::System::Collections::Generic::LinkedList_1<::UnityEngine::Vector3>* A562755E66DED1F8; // 0x48
	::System::Boolean A362A4C381208A36; // 0x50
	::System::Byte _padding3[0x3];
	::UnityEngine::Vector3 A3B404FA9F8F9821; // 0x54
	::miHoYo::HYG::Entities::NewMoveCmdType B22005CA9FCD948F; // 0x60
	::miHoYo::HYG::Entities::HandHoldingFollowType E0A4727B242678EE; // 0x64
	::System::Boolean FD3D08FB15298D89; // 0x68
	::System::Byte _padding4[0x7];
	::System::UInt64 F9589561D49E7194; // 0x70
	::System::Collections::Generic::LinkedListNode_1<::UnityEngine::Vector3>* E05C128A2E244EB5; // 0x78
	::UnityEngine::Vector3 E81DF6F157A116C2; // 0x80
	::System::Int32 FB3ACB1D6CA5E22A; // 0x8C
	::System::Boolean A4BE1F79E9ECB44A; // 0x90
	::System::Byte _padding5[0x3];
	::System::Single FE028C2233DDEB79; // 0x94
	::System::Int32 E5978CECBE1DA43B; // 0x98
	::System::Boolean FDDF081ABEC5D0AE; // 0x9C
	::System::Boolean EE94ED0F30215C10; // 0x9D
	::System::Byte _padding6[0x2];
	::UnityEngine::Vector3 FD39C333AEB939AF; // 0xA0
	::System::UInt32 F2EE62572E24188A; // 0xAC

	::System::Void _ctor(::F121F9F2A6C185C5_B50AAA9132F68ED2_SlotType E3528DD04464D710, ::System::UInt64 F91819856C862CCF, ::System::Int32 F8E335045D3E3F50)
	{
		return ((::System::Void(*)(::PVOID, ::F121F9F2A6C185C5_B50AAA9132F68ED2_SlotType, ::System::UInt64, ::System::Int32))((::PBYTE)hIl2Cpp + F121F9F2A6C185C5_B50AAA9132F68ED2_F37386CD9A679EE7__CTOR_OFFSET))(this, E3528DD04464D710, F91819856C862CCF, F8E335045D3E3F50);
	}

	::System::Boolean AA9F9C8EA62F1244()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + F121F9F2A6C185C5_B50AAA9132F68ED2_F37386CD9A679EE7_AA9F9C8EA62F1244_OFFSET))(this);
	}

	::System::Void F9F7B2FD87445509()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F121F9F2A6C185C5_B50AAA9132F68ED2_F37386CD9A679EE7_F9F7B2FD87445509_OFFSET))(this);
	}
};
