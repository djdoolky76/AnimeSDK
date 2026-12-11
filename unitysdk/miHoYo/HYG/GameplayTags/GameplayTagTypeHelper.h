#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Type; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGTYPEHELPER_GET_ALLEXTRADATATYPES_OFFSET UNITYSDK_OFFSET(0xCB4CFD0)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGTYPEHELPER__CCTOR_OFFSET UNITYSDK_OFFSET(0xCB4C810)

namespace miHoYo::HYG::GameplayTags
{
	inline static constexpr unsigned int GameplayTagTypeHelper_TypeDefinitionIndex = 15458;

	class GameplayTagTypeHelper : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::List_1<::System::Type*>** StaticGet__allExtraDataTypes()
		{
			return (::System::Collections::Generic::List_1<::System::Type*>**)Il2CppClass::FromTypeDefinitionIndex(GameplayTagTypeHelper_TypeDefinitionIndex)->GetStaticField(0xAE68, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGTYPEHELPER__CCTOR_OFFSET))();
		}

		static ::System::Collections::Generic::IEnumerable_1<::System::Type*>* get_AllExtraDataTypes()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::Type*>*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGTYPEHELPER_GET_ALLEXTRADATATYPES_OFFSET))();
		}
	};
}
