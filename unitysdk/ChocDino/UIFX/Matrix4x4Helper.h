#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"
#include "unitysdk/UnityEngine/Quaternion.h"

#define CHOCDINO_UIFX_MATRIX4X4HELPER_ROTATE_OFFSET UNITYSDK_OFFSET(0xD809390)

namespace ChocDino::UIFX
{
	inline static constexpr unsigned int Matrix4x4Helper_TypeDefinitionIndex = 57902;

	class Matrix4x4Helper : public ::System::Object
	{
	public:
		static ::UnityEngine::Matrix4x4 Rotate(::UnityEngine::Quaternion B2FCE2F5AE4B192B)
		{
			return ((::UnityEngine::Matrix4x4(*)(::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_MATRIX4X4HELPER_ROTATE_OFFSET))(B2FCE2F5AE4B192B);
		}
	};
}
