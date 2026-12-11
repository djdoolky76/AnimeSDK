#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class Object; }

#define LETAI_UTILITY_SAFEDESTROY_OFFSET UNITYSDK_OFFSET(0x13CF0960)
#define LETAI_UTILITY_SIMPLEPINGPONG_OFFSET UNITYSDK_OFFSET(0x13CF5980)

namespace LeTai
{
	inline static constexpr unsigned int Utility_TypeDefinitionIndex = 60368;

	class Utility : public ::System::Object
	{
	public:
		static ::System::Void SafeDestroy(::UnityEngine::Object* E6305A864FEE47A4)
		{
			return ((::System::Void(*)(::UnityEngine::Object*))((::PBYTE)hIl2Cpp + LETAI_UTILITY_SAFEDESTROY_OFFSET))(E6305A864FEE47A4);
		}

		static ::System::Int32 SimplePingPong(::System::Int32 E3528DD04464D710, ::System::Int32 BE5CF0C79E86B7E6)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + LETAI_UTILITY_SIMPLEPINGPONG_OFFSET))(E3528DD04464D710, BE5CF0C79E86B7E6);
		}
	};
}
