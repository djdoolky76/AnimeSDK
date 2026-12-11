#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Hash128.h"

#define UNITYENGINE_HASHUTILITIES_APPENDHASH_OFFSET UNITYSDK_OFFSET(0x15067330)

namespace UnityEngine
{
	inline static constexpr unsigned int HashUtilities_TypeDefinitionIndex = 52352;

	class HashUtilities : public ::System::Object
	{
	public:
		static ::System::Void AppendHash(::UnityEngine::Hash128& E3D517116F69DA59, ::UnityEngine::Hash128& E844430258B3686B)
		{
			return ((::System::Void(*)(::UnityEngine::Hash128&, ::UnityEngine::Hash128&))((::PBYTE)hIl2Cpp + UNITYENGINE_HASHUTILITIES_APPENDHASH_OFFSET))(E3D517116F69DA59, E844430258B3686B);
		}
	};
}
