#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }

#define MIHOYO_HYG_WORLDEDIT_RUNTIME_RUNTIMENAVMESHEDITHANDLER_NAVMESHENTITYDATA_EQUALS_1_OFFSET UNITYSDK_OFFSET(0xA60A400)
#define MIHOYO_HYG_WORLDEDIT_RUNTIME_RUNTIMENAVMESHEDITHANDLER_NAVMESHENTITYDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0xA60A3A0)
#define MIHOYO_HYG_WORLDEDIT_RUNTIME_RUNTIMENAVMESHEDITHANDLER_NAVMESHENTITYDATA_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0xA60A360)
#define MIHOYO_HYG_WORLDEDIT_RUNTIME_RUNTIMENAVMESHEDITHANDLER_NAVMESHENTITYDATA_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0xA60A420)
#define MIHOYO_HYG_WORLDEDIT_RUNTIME_RUNTIMENAVMESHEDITHANDLER_NAVMESHENTITYDATA_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0xA60A4D0)

namespace miHoYo::HYG::WorldEdit::Runtime
{
	inline static constexpr unsigned int RuntimeNavMeshEditHandler_NavMeshEntityData_TypeDefinitionIndex = 2771;

	struct alignas(4) RuntimeNavMeshEditHandler_NavMeshEntityData
	{
		::System::UInt32 configId; // 0x10
		::System::UInt32 sceneType; // 0x14

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_RUNTIME_RUNTIMENAVMESHEDITHANDLER_NAVMESHENTITYDATA_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_RUNTIME_RUNTIMENAVMESHEDITHANDLER_NAVMESHENTITYDATA_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		::System::Boolean Equals_1(::miHoYo::HYG::WorldEdit::Runtime::RuntimeNavMeshEditHandler_NavMeshEntityData EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::WorldEdit::Runtime::RuntimeNavMeshEditHandler_NavMeshEntityData))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_RUNTIME_RUNTIMENAVMESHEDITHANDLER_NAVMESHENTITYDATA_EQUALS_1_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::WorldEdit::Runtime::RuntimeNavMeshEditHandler_NavMeshEntityData AFCA99D64D1661F2, ::miHoYo::HYG::WorldEdit::Runtime::RuntimeNavMeshEditHandler_NavMeshEntityData F80D0E884F6BF686)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::WorldEdit::Runtime::RuntimeNavMeshEditHandler_NavMeshEntityData, ::miHoYo::HYG::WorldEdit::Runtime::RuntimeNavMeshEditHandler_NavMeshEntityData))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_RUNTIME_RUNTIMENAVMESHEDITHANDLER_NAVMESHENTITYDATA_OP_EQUALITY_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
		}
		*/

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::WorldEdit::Runtime::RuntimeNavMeshEditHandler_NavMeshEntityData AFCA99D64D1661F2, ::miHoYo::HYG::WorldEdit::Runtime::RuntimeNavMeshEditHandler_NavMeshEntityData F80D0E884F6BF686)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::WorldEdit::Runtime::RuntimeNavMeshEditHandler_NavMeshEntityData, ::miHoYo::HYG::WorldEdit::Runtime::RuntimeNavMeshEditHandler_NavMeshEntityData))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_RUNTIME_RUNTIMENAVMESHEDITHANDLER_NAVMESHENTITYDATA_OP_INEQUALITY_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
		}
		*/
	};
}
