#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace UnityEngine { class Transform; }

#define MIHOYO_HYG_VERTEXANIM_VERTEXANIMSHAKESIMULATOR_ATTACHMENTPOINT__CTOR_OFFSET UNITYSDK_OFFSET(0xA0F9910)

namespace miHoYo::HYG::VertexAnim
{
	inline static constexpr unsigned int VertexAnimShakeSimulator_AttachmentPoint_TypeDefinitionIndex = 23844;

	class VertexAnimShakeSimulator_AttachmentPoint : public ::System::Object
	{
	public:
		::UnityEngine::Transform* target; // 0x10
		::UnityEngine::Vector3 originLocalPosition; // 0x18
		::UnityEngine::Vector3 originWorldPosition; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_VERTEXANIM_VERTEXANIMSHAKESIMULATOR_ATTACHMENTPOINT__CTOR_OFFSET))(this);
		}
	};
}
