#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/HYGAvatarType.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define FEF7D83AF4FF6588_AC94B4B3C3DC7815_OFFSET UNITYSDK_OFFSET(0xA3C1AA0)
#define FEF7D83AF4FF6588_BCE4FB472B53E77B_OFFSET UNITYSDK_OFFSET(0xA3C1CD0)
#define FEF7D83AF4FF6588__CCTOR_OFFSET UNITYSDK_OFFSET(0xA3C0250)

inline static constexpr unsigned int FEF7D83AF4FF6588_TypeDefinitionIndex = 24758;

class FEF7D83AF4FF6588 : public ::System::Object
{
public:
	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>** StaticGet_E19FD0120F1C4A6F()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(FEF7D83AF4FF6588_TypeDefinitionIndex)->GetStaticField(0xA2E8, 2);
	}
	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>** StaticGet_E43C396554503B46()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(FEF7D83AF4FF6588_TypeDefinitionIndex)->GetStaticField(0xA2F0, 2);
	}
	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>** StaticGet_E46181056391BE4C()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(FEF7D83AF4FF6588_TypeDefinitionIndex)->GetStaticField(0xA2F8, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FEF7D83AF4FF6588__CCTOR_OFFSET))();
	}

	static ::System::Boolean AC94B4B3C3DC7815(::miHoYo::HYG::Entities::Entity B57A48BA7F25F541, ::UnityEngine::HYGAvatarType& F001312809ED3B48)
	{
		return ((::System::Boolean(*)(::miHoYo::HYG::Entities::Entity, ::UnityEngine::HYGAvatarType&))((::PBYTE)hIl2Cpp + FEF7D83AF4FF6588_AC94B4B3C3DC7815_OFFSET))(B57A48BA7F25F541, F001312809ED3B48);
	}

	static ::System::Boolean BCE4FB472B53E77B(::UnityEngine::HYGAvatarType F001312809ED3B48, ::System::String* A2BD1E78E33E19B9, ::System::Int32& F9DDC8252BE69B4E)
	{
		return ((::System::Boolean(*)(::UnityEngine::HYGAvatarType, ::System::String*, ::System::Int32&))((::PBYTE)hIl2Cpp + FEF7D83AF4FF6588_BCE4FB472B53E77B_OFFSET))(F001312809ED3B48, A2BD1E78E33E19B9, F9DDC8252BE69B4E);
	}
};
