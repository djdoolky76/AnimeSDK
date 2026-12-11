#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/VolumeNoise_NoiseQuality.h"
#include "unitysdk/VolumeNoise_NoiseType.h"

namespace UnityEngine { class Material; }
namespace UnityEngine { class Texture3D; }

#define VOLUMENOISE_BAKEEMPTY_OFFSET UNITYSDK_OFFSET(0x14DD46B0)
#define VOLUMENOISE_BAKETEXTURE_OFFSET UNITYSDK_OFFSET(0x14DD4780)
#define VOLUMENOISE_GETTEXTURE_OFFSET UNITYSDK_OFFSET(0x14DD4430)
#define VOLUMENOISE_GET_RESOLUTION_OFFSET UNITYSDK_OFFSET(0x14DD4680)
#define VOLUMENOISE_RELEASE_OFFSET UNITYSDK_OFFSET(0x14DD4330)
#define VOLUMENOISE_SETDIRTY_OFFSET UNITYSDK_OFFSET(0x14DD4320)
#define VOLUMENOISE__CTOR_OFFSET UNITYSDK_OFFSET(0x14DD53C0)

inline static constexpr unsigned int VolumeNoise_TypeDefinitionIndex = 47741;

class VolumeNoise : public ::System::Object
{
public:
	::UnityEngine::Texture3D* volumeTex; // 0x10
	::UnityEngine::Material* material; // 0x18
	::System::Boolean isDirty; // 0x20
	::System::Byte _padding0[0x3];
	::System::Int32 frequency; // 0x24
	::System::Int32 octaves; // 0x28
	::System::Int32 lacunarity; // 0x2C
	::System::Single gain; // 0x30
	::System::Int32 seed; // 0x34
	::VolumeNoise_NoiseType noiseType; // 0x38
	::VolumeNoise_NoiseQuality noiseQuality; // 0x3C
	::System::Boolean invert; // 0x40
	::System::Byte _padding1[0x7];
	::UnityEngine::Texture3D* userTexture; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + VOLUMENOISE__CTOR_OFFSET))(this);
	}

	::System::Void SetDirty()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + VOLUMENOISE_SETDIRTY_OFFSET))(this);
	}

	::System::Void Release()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + VOLUMENOISE_RELEASE_OFFSET))(this);
	}

	::UnityEngine::Texture3D* GetTexture(::UnityEngine::Material* F1CD1F88EA7405C7)
	{
		return ((::UnityEngine::Texture3D*(*)(::PVOID, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + VOLUMENOISE_GETTEXTURE_OFFSET))(this, F1CD1F88EA7405C7);
	}

	::System::Void BakeEmpty()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + VOLUMENOISE_BAKEEMPTY_OFFSET))(this);
	}

	::System::Int32 get_resolution()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + VOLUMENOISE_GET_RESOLUTION_OFFSET))(this);
	}

	::System::Void BakeTexture()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + VOLUMENOISE_BAKETEXTURE_OFFSET))(this);
	}
};
