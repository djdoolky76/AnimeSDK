#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

namespace System { class String; }
namespace System { class Type; }

#define ANIMANCER_EVENTNAMESATTRIBUTE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x61B9C50)
#define ANIMANCER_EVENTNAMESATTRIBUTE__CTOR_2_OFFSET UNITYSDK_OFFSET(0x61B9C60)
#define ANIMANCER_EVENTNAMESATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0x61B9C40)

namespace Animancer
{
	inline static constexpr unsigned int EventNamesAttribute_TypeDefinitionIndex = 58077;

	class EventNamesAttribute : public ::System::Attribute
	{
	public:
		::System::Void _ctor(::Il2CppArray<::System::String*>* FB6ADCF87CD8CABE)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::String*>*))((::PBYTE)hIl2Cpp + ANIMANCER_EVENTNAMESATTRIBUTE__CTOR_OFFSET))(this, FB6ADCF87CD8CABE);
		}

		::System::Void _ctor_1(::System::Type* F001312809ED3B48)
		{
			return ((::System::Void(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + ANIMANCER_EVENTNAMESATTRIBUTE__CTOR_1_OFFSET))(this, F001312809ED3B48);
		}

		::System::Void _ctor_2(::System::Type* F001312809ED3B48, ::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Type*, ::System::String*))((::PBYTE)hIl2Cpp + ANIMANCER_EVENTNAMESATTRIBUTE__CTOR_2_OFFSET))(this, F001312809ED3B48, E72BDBB74FF9E4A2);
		}
	};
}
