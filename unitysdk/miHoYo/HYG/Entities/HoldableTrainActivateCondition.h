#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/TrainActivateCondition.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_ENTITIES_HOLDABLETRAINACTIVATECONDITION_EVALUATE_OFFSET UNITYSDK_OFFSET(0xD40D2C0)
#define MIHOYO_HYG_ENTITIES_HOLDABLETRAINACTIVATECONDITION_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD40D1A0)
#define MIHOYO_HYG_ENTITIES_HOLDABLETRAINACTIVATECONDITION__CTOR_OFFSET UNITYSDK_OFFSET(0xD40D0F0)
#define MIHOYO_HYG_ENTITIES_HOLDABLETRAINACTIVATECONDITION___IFIXBASEPROXY_EVALUATE_OFFSET UNITYSDK_OFFSET(0xD40D180)
#define MIHOYO_HYG_ENTITIES_HOLDABLETRAINACTIVATECONDITION___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD40D3F0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int HoldableTrainActivateCondition_TypeDefinitionIndex = 18448;

	class HoldableTrainActivateCondition : public ::miHoYo::HYG::Entities::TrainActivateCondition
	{
	public:
		::System::Collections::Generic::List_1<::System::UInt32>* includeHoldableIds; // 0x10
		::System::Collections::Generic::List_1<::System::UInt32>* excludeHoldableIds; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_HOLDABLETRAINACTIVATECONDITION__CTOR_OFFSET))(this);
		}

		::System::Boolean __iFixBaseProxy_Evaluate(::miHoYo::HYG::Entities::Entity BB578268137759BE, ::System::UInt32 E69A57FE9294A46A)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_HOLDABLETRAINACTIVATECONDITION___IFIXBASEPROXY_EVALUATE_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_HOLDABLETRAINACTIVATECONDITION_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Boolean Evaluate(::miHoYo::HYG::Entities::Entity B57A48BA7F25F541, ::System::UInt32 EDFCF7C5B478CC2F)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_HOLDABLETRAINACTIVATECONDITION_EVALUATE_OFFSET))(this, B57A48BA7F25F541, EDFCF7C5B478CC2F);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_HOLDABLETRAINACTIVATECONDITION___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
