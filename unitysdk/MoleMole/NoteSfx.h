#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BDNJNFBGGJE.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class AudioClip; }

#define MOLEMOLE_NOTESFX__CTOR_OFFSET UNITYSDK_OFFSET(0x17D58960)

namespace MoleMole
{
	inline static constexpr unsigned int NoteSfx_TypeDefinitionIndex = 85873;

	class NoteSfx : public ::System::Object
	{
	public:
		::BDNJNFBGGJE Type; // 0x10
		::System::Byte _padding0[0x4];
		::UnityEngine::AudioClip* Clip; // 0x18
		::UnityEngine::AudioClip* UpClip; // 0x20
		::UnityEngine::AudioClip* DownClip; // 0x28
		::System::Single Volume; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_NOTESFX__CTOR_OFFSET))(this);
		}
	};
}
