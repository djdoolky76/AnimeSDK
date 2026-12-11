#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class Material; }

#define CHOCDINO_UIFX_MATERIALHELPER_MATERIALOUTPUTSPREMULTIPLIEDALPHA_OFFSET UNITYSDK_OFFSET(0xD80F260)

namespace ChocDino::UIFX
{
	inline static constexpr unsigned int MaterialHelper_TypeDefinitionIndex = 57924;

	class MaterialHelper : public ::System::Object
	{
	public:
		static ::System::Boolean MaterialOutputsPremultipliedAlpha(::UnityEngine::Material* B81365029BF3C26C)
		{
			return ((::System::Boolean(*)(::UnityEngine::Material*))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_MATERIALHELPER_MATERIALOUTPUTSPREMULTIPLIEDALPHA_OFFSET))(B81365029BF3C26C);
		}
	};
}
