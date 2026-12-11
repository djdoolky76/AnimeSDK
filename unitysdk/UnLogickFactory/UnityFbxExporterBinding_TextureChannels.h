#pragma once
#include "unitysdk/unitysdk.h"

namespace UnLogickFactory
{
	inline static constexpr unsigned int UnityFbxExporterBinding_TextureChannels_TypeDefinitionIndex = 25345;

	enum class UnityFbxExporterBinding_TextureChannels : ::System::Int32
	{
		Diffuse = 0,
		Emissive = 1,
		Ambient = 2,
		NormalMap = 3,
		BumpMap = 4,
		TransparentColor = 5,
		Shininess = 6,
		Specular = 7,
		Reflection = 8,
	};
}
