#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Jobs/TransformAccessArray.h"

#define UNITYENGINE_RENDERING_ARRAYEXTENSIONS_802E92221D79F970_RESIZEARRAY_1_OFFSET UNITYSDK_OFFSET(0x14CFD6E0)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int ArrayExtensions_802E92221D79F970_TypeDefinitionIndex = 54507;

	class ArrayExtensions_802E92221D79F970 : public ::System::Object
	{
	public:
		static ::System::Void ResizeArray_1(::UnityEngine::Jobs::TransformAccessArray& E59ACB20668AB767, ::System::Int32 FA172B34FBD2D791)
		{
			return ((::System::Void(*)(::UnityEngine::Jobs::TransformAccessArray&, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_ARRAYEXTENSIONS_802E92221D79F970_RESIZEARRAY_1_OFFSET))(E59ACB20668AB767, FA172B34FBD2D791);
		}
	};
}
