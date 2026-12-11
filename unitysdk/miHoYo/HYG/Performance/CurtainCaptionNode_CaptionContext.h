#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }
namespace System { class String; }

#define MIHOYO_HYG_PERFORMANCE_CURTAINCAPTIONNODE_CAPTIONCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0xC628440)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int CurtainCaptionNode_CaptionContext_TypeDefinitionIndex = 13529;

	class CurtainCaptionNode_CaptionContext : public ::System::Object
	{
	public:
		::System::String* content; // 0x10
		::System::Action* onComplete; // 0x18
		::System::Boolean autoClose; // 0x20
		::System::Byte _padding0[0x3];
		::System::Single duration; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CURTAINCAPTIONNODE_CAPTIONCONTEXT__CTOR_OFFSET))(this);
		}
	};
}
