#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/Ownership_DetailOneofCase.h"
#include "unitysdk/System/ValueType.h"

namespace Proto { class Ownership; }

#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_OWNERSHIPWRAPPER_CONTENTEQUALS_OFFSET UNITYSDK_OFFSET(0xCF6AF00)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_OWNERSHIPWRAPPER_COPYFROM_1_OFFSET UNITYSDK_OFFSET(0xCF6AE30)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_OWNERSHIPWRAPPER_COPYFROM_OFFSET UNITYSDK_OFFSET(0xCF6ABD0)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_OWNERSHIPWRAPPER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCF6AB30)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_OWNERSHIPWRAPPER_WRITETO_OFFSET UNITYSDK_OFFSET(0xCF6ACC0)

namespace miHoYo::HYG::Entities::DataWrapper
{
	inline static constexpr unsigned int OwnershipWrapper_TypeDefinitionIndex = 16938;

	struct alignas(4) OwnershipWrapper
	{
		::Proto::Ownership_DetailOneofCase detailCase; // 0x10
		::System::UInt32 NPCCfgID; // 0x14
		::System::UInt32 playerUID; // 0x18
		::System::Boolean flowOutOnly; // 0x1C
		::System::Boolean flowInOnly; // 0x1D

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_OWNERSHIPWRAPPER_DISPOSE_OFFSET))(this);
		}

		::System::Void CopyFrom(::Proto::Ownership* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Ownership*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_OWNERSHIPWRAPPER_COPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Proto::Ownership* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Ownership*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_OWNERSHIPWRAPPER_WRITETO_OFFSET))(this, EA7DFFDE8620248D);
		}

		/*
		::System::Void CopyFrom_1(::miHoYo::HYG::Entities::DataWrapper::OwnershipWrapper EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::OwnershipWrapper))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_OWNERSHIPWRAPPER_COPYFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		/*
		::System::Boolean ContentEquals(::miHoYo::HYG::Entities::DataWrapper::OwnershipWrapper EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::OwnershipWrapper))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_OWNERSHIPWRAPPER_CONTENTEQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/
	};
}
