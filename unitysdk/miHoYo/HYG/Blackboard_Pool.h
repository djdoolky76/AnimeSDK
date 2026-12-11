#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class Stack_1; }
namespace miHoYo::HYG::DataSharing { class BlackboardVar; }

#define MIHOYO_HYG_BLACKBOARD_POOL_ALLOCATE_OFFSET UNITYSDK_OFFSET(0xD38B330)
#define MIHOYO_HYG_BLACKBOARD_POOL_DEALLOCATE_OFFSET UNITYSDK_OFFSET(0xD38B0B0)
#define MIHOYO_HYG_BLACKBOARD_POOL__CCTOR_OFFSET UNITYSDK_OFFSET(0xD38EA00)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int Blackboard_Pool_TypeDefinitionIndex = 18236;

	class Blackboard_Pool : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::Stack_1<::miHoYo::HYG::DataSharing::BlackboardVar*>** StaticGet_Vars()
		{
			return (::System::Collections::Generic::Stack_1<::miHoYo::HYG::DataSharing::BlackboardVar*>**)Il2CppClass::FromTypeDefinitionIndex(Blackboard_Pool_TypeDefinitionIndex)->GetStaticField(0x10B40, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLACKBOARD_POOL__CCTOR_OFFSET))();
		}

		static ::miHoYo::HYG::DataSharing::BlackboardVar* Allocate()
		{
			return ((::miHoYo::HYG::DataSharing::BlackboardVar*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLACKBOARD_POOL_ALLOCATE_OFFSET))();
		}

		static ::System::Void Deallocate(::miHoYo::HYG::DataSharing::BlackboardVar* EB18CECC42A61B57)
		{
			return ((::System::Void(*)(::miHoYo::HYG::DataSharing::BlackboardVar*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLACKBOARD_POOL_DEALLOCATE_OFFSET))(EB18CECC42A61B57);
		}
	};
}
