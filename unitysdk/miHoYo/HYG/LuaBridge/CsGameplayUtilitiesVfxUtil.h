#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class String; }

#define MIHOYO_HYG_LUABRIDGE_CSGAMEPLAYUTILITIESVFXUTIL_SHOWPARTICLE_OFFSET UNITYSDK_OFFSET(0x98AD540)
#define MIHOYO_HYG_LUABRIDGE_CSGAMEPLAYUTILITIESVFXUTIL__CTOR_OFFSET UNITYSDK_OFFSET(0x98AD530)

namespace miHoYo::HYG::LuaBridge
{
	inline static constexpr unsigned int CsGameplayUtilitiesVfxUtil_TypeDefinitionIndex = 22010;

	class CsGameplayUtilitiesVfxUtil : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSGAMEPLAYUTILITIESVFXUTIL__CTOR_OFFSET))(this);
		}

		static ::System::Void ShowParticle(::System::String* F0AEDE923F33A101, ::System::Single AFD5C6E23FE127FA, ::UnityEngine::Vector3 AF78CCBDE604A425, ::UnityEngine::Quaternion F4C7D247EFCF8BA4)
		{
			return ((::System::Void(*)(::System::String*, ::System::Single, ::UnityEngine::Vector3, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSGAMEPLAYUTILITIESVFXUTIL_SHOWPARTICLE_OFFSET))(F0AEDE923F33A101, AFD5C6E23FE127FA, AF78CCBDE604A425, F4C7D247EFCF8BA4);
		}
	};
}
