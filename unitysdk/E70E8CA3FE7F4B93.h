#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FC0C194FD3A51BD6.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/ActorPlacementRejectReason.h"
#include "unitysdk/miHoYo/HYG/Entities/ActorPlacementResultType.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define E70E8CA3FE7F4B93_AFC6CFD2C1FCE428_OFFSET UNITYSDK_OFFSET(0xB6ED3D0)
#define E70E8CA3FE7F4B93_B8522FE30A2DD257_OFFSET UNITYSDK_OFFSET(0xB6ED3C0)

inline static constexpr unsigned int E70E8CA3FE7F4B93_TypeDefinitionIndex = 8450;

struct alignas(8) E70E8CA3FE7F4B93
{
	::System::Boolean B43ACA30C7AD4716; // 0x10
	::System::Byte _padding0[0x3];
	::miHoYo::HYG::Entities::ActorPlacementResultType F001312809ED3B48; // 0x14
	::UnityEngine::Vector3 E9B0D312D0999C8E; // 0x18
	::UnityEngine::Vector3 BA4802BD6EBDB5C3; // 0x24
	::System::Single E61789326D32830F; // 0x30
	::System::Single AC3DD3B0AF401F69; // 0x34
	::UnityEngine::Quaternion B2FCE2F5AE4B192B; // 0x38
	::System::Int32 B8F38164098D6FA0; // 0x48
	::System::Single EE7E14CFBC040556; // 0x4C
	::System::Int32 B403B8C688A5B0DF; // 0x50
	::System::Int32 FE00067B41E0F361; // 0x54
	::System::Int32 FEDCCB66C072B4B1; // 0x58
	::System::Int32 A0E079C08E91BD24; // 0x5C
	::System::Int32 B15EBB2E1BB0D54E; // 0x60
	::System::Boolean A2A12C3BCD947C93; // 0x64
	::System::Byte _padding1[0x3];
	::System::Int32 BA38189BE9A539A6; // 0x68
	::System::Byte _padding2[0x4];
	::System::Collections::Generic::List_1<::FC0C194FD3A51BD6>* E30AB60985C503C1; // 0x70
	::System::Int32 F43900E9BD00E996; // 0x78
	::System::Boolean A3EE7F69CD466963; // 0x7C
	::System::Byte _padding3[0x3];
	::miHoYo::HYG::Entities::ActorPlacementRejectReason B0A23E690AA23FB4; // 0x80

	::System::Int32 B8522FE30A2DD257()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + E70E8CA3FE7F4B93_B8522FE30A2DD257_OFFSET))(this);
	}

	/*
	static ::E70E8CA3FE7F4B93 AFC6CFD2C1FCE428(::UnityEngine::Vector3 BA4802BD6EBDB5C3)
	{
		return ((::E70E8CA3FE7F4B93(*)(::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + E70E8CA3FE7F4B93_AFC6CFD2C1FCE428_OFFSET))(BA4802BD6EBDB5C3);
	}
	*/
};
