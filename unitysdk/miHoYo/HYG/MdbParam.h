#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/HumanBodyBones.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define MIHOYO_HYG_MDBPARAM__CTOR_OFFSET UNITYSDK_OFFSET(0xC916FB0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int MdbParam_TypeDefinitionIndex = 14871;

	class MdbParam : public ::System::Object
	{
	public:
		::UnityEngine::Vector3 pos; // 0x10
		::UnityEngine::Vector3 euler; // 0x1C
		::UnityEngine::Vector3 scale; // 0x28
		::UnityEngine::HumanBodyBones selectbone; // 0x34
		::System::Single colradius; // 0x38
		::System::Single colheight; // 0x3C
		::System::Int32 coldirection; // 0x40
		::UnityEngine::Vector3 colcenter; // 0x44

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MDBPARAM__CTOR_OFFSET))(this);
		}
	};
}
