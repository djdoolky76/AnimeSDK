#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class Transform; }

#define MIHOYO_HYG_VERTEXANIM_VERTEXANIMPIVOTPROVIDER_ATTACHMENTPOINT__CTOR_OFFSET UNITYSDK_OFFSET(0x9D30E60)

namespace miHoYo::HYG::VertexAnim
{
	inline static constexpr unsigned int VertexAnimPivotProvider_AttachmentPoint_TypeDefinitionIndex = 22847;

	class VertexAnimPivotProvider_AttachmentPoint : public ::System::Object
	{
	public:
		::UnityEngine::Transform* target; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_VERTEXANIM_VERTEXANIMPIVOTPROVIDER_ATTACHMENTPOINT__CTOR_OFFSET))(this);
		}
	};
}
