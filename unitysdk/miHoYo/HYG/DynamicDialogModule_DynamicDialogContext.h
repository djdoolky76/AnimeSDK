#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }
namespace System { class String; }

#define MIHOYO_HYG_DYNAMICDIALOGMODULE_DYNAMICDIALOGCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0xBD90AF0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int DynamicDialogModule_DynamicDialogContext_TypeDefinitionIndex = 10747;

	class DynamicDialogModule_DynamicDialogContext : public ::System::Object
	{
	public:
		::System::String* name; // 0x10
		::System::String* content; // 0x18
		::System::Action* onComplete; // 0x20
		::System::Single duration; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DYNAMICDIALOGMODULE_DYNAMICDIALOGCONTEXT__CTOR_OFFSET))(this);
		}
	};
}
