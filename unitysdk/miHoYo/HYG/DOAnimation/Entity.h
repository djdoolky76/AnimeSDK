#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class E534746A0B4DB85F;
namespace System { class String; }
namespace System { class Type; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MIHOYO_HYG_DOANIMATION_ENTITY_ADDCOMPONENT_OFFSET UNITYSDK_OFFSET(0xB3DDA60)
#define MIHOYO_HYG_DOANIMATION_ENTITY_DESTROY_OFFSET UNITYSDK_OFFSET(0xB3DDE00)
#define MIHOYO_HYG_DOANIMATION_ENTITY_HASCOMPONENT_OFFSET UNITYSDK_OFFSET(0xB3DDCF0)
#define MIHOYO_HYG_DOANIMATION_ENTITY__CTOR_OFFSET UNITYSDK_OFFSET(0xB3DDC70)

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int Entity_TypeDefinitionIndex = 7418;

	class Entity : public ::System::Object
	{
	public:
		::System::UInt64 guid; // 0x10
		::System::String* name; // 0x18
		::System::Collections::Generic::Dictionary_2<::System::Type*, ::E534746A0B4DB85F*>* _components; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_ENTITY__CTOR_OFFSET))(this);
		}

		::System::Void AddComponent(::E534746A0B4DB85F* E840D415314A6831, ::System::Type* F001312809ED3B48)
		{
			return ((::System::Void(*)(::PVOID, ::E534746A0B4DB85F*, ::System::Type*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_ENTITY_ADDCOMPONENT_OFFSET))(this, E840D415314A6831, F001312809ED3B48);
		}

		::System::Boolean HasComponent(::System::Type* A446996F50BA2D0B)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_ENTITY_HASCOMPONENT_OFFSET))(this, A446996F50BA2D0B);
		}

		::System::Void Destroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_ENTITY_DESTROY_OFFSET))(this);
		}
	};
}
