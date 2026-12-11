#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace UnityEngine { class Material; }

#define MIHOYO_HYG_ENTITYBATCHERSHAREDMATERIALTABLE_ENTRY_CREATEDEFAULT_OFFSET UNITYSDK_OFFSET(0xCF5D160)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int EntityBatcherSharedMaterialTable_Entry_TypeDefinitionIndex = 16898;

	struct alignas(8) EntityBatcherSharedMaterialTable_Entry
	{
		::System::Int64 originalMaterialHash; // 0x10
		::UnityEngine::Material* originalMaterial; // 0x18
		::UnityEngine::Material* sharedMaterial; // 0x20
		::System::Int32 primaryAtlasIndex; // 0x28
		::System::Int32 layeredTexAtlasIndex; // 0x2C
		::System::Int32 emissionAtlasIndex; // 0x30
		::System::Single layeredTexOn; // 0x34

		/*
		static ::miHoYo::HYG::EntityBatcherSharedMaterialTable_Entry CreateDefault(::UnityEngine::Material* B5672D24CCB126FA, ::UnityEngine::Material* BE0E086FE3FD5583)
		{
			return ((::miHoYo::HYG::EntityBatcherSharedMaterialTable_Entry(*)(::UnityEngine::Material*, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYBATCHERSHAREDMATERIALTABLE_ENTRY_CREATEDEFAULT_OFFSET))(B5672D24CCB126FA, BE0E086FE3FD5583);
		}
		*/
	};
}
