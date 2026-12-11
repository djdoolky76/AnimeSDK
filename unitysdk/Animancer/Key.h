#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define ANIMANCER_KEY_ANIMANCER_KEY_ILISTITEM_GET_KEY_OFFSET UNITYSDK_OFFSET(0x61A9710)
#define ANIMANCER_KEY_INDEXOF_OFFSET UNITYSDK_OFFSET(0x61A96D0)
#define ANIMANCER_KEY_ISINLIST_OFFSET UNITYSDK_OFFSET(0x61A96F0)
#define ANIMANCER_KEY__CTOR_OFFSET UNITYSDK_OFFSET(0x61A5FF0)

namespace Animancer
{
	inline static constexpr unsigned int Key_TypeDefinitionIndex = 58024;

	class Key : public ::System::Object
	{
	public:
		// static const ::System::Int32 NotInList = -0x1; // 0x0
		::System::Int32 _Index; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_KEY__CTOR_OFFSET))(this);
		}

		static ::System::Int32 IndexOf(::Animancer::Key* A4976DFCF4542F84)
		{
			return ((::System::Int32(*)(::Animancer::Key*))((::PBYTE)hIl2Cpp + ANIMANCER_KEY_INDEXOF_OFFSET))(A4976DFCF4542F84);
		}

		static ::System::Boolean IsInList(::Animancer::Key* A4976DFCF4542F84)
		{
			return ((::System::Boolean(*)(::Animancer::Key*))((::PBYTE)hIl2Cpp + ANIMANCER_KEY_ISINLIST_OFFSET))(A4976DFCF4542F84);
		}

		::Animancer::Key* Animancer_Key_IListItem_get_Key()
		{
			return ((::Animancer::Key*(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_KEY_ANIMANCER_KEY_ILISTITEM_GET_KEY_OFFSET))(this);
		}
	};
}
