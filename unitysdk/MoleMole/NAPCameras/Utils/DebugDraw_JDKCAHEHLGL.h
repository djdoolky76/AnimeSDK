#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class GameObject; }

#define MOLEMOLE_NAPCAMERAS_UTILS_DEBUGDRAW_JDKCAHEHLGL__CTOR_OFFSET UNITYSDK_OFFSET(0x1B436F50)

namespace MoleMole::NAPCameras::Utils
{
	inline static constexpr unsigned int DebugDraw_JDKCAHEHLGL_TypeDefinitionIndex = 80071;

	class DebugDraw_JDKCAHEHLGL : public ::System::Object
	{
	public:
		::UnityEngine::GameObject* CCPFNEJPEPE; // 0x10
		::System::Int32 JCNPBHNNIJB; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_NAPCAMERAS_UTILS_DEBUGDRAW_JDKCAHEHLGL__CTOR_OFFSET))(this);
		}
	};
}
