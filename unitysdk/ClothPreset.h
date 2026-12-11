#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Color.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class Texture2D; }

#define CLOTHPRESET_GET_DISPLAYTEXTURE_OFFSET UNITYSDK_OFFSET(0x9FE9A70)
#define CLOTHPRESET_UPDATETEXTURE_OFFSET UNITYSDK_OFFSET(0x9FE9770)
#define CLOTHPRESET__CTOR_OFFSET UNITYSDK_OFFSET(0x9FE99E0)

inline static constexpr unsigned int ClothPreset_TypeDefinitionIndex = 23622;

class ClothPreset : public ::System::Object
{
public:
	::System::UInt32 configID; // 0x10
	::System::Byte _padding0[0x4];
	::System::String* name; // 0x18
	::UnityEngine::Color displayColor; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::List_1<::UnityEngine::Material*>*>* materialsLookUp; // 0x30
	::UnityEngine::Texture2D* _texture2D; // 0x38
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* materialSavePath; // 0x40
	::System::Boolean hasSavedToDisk; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLOTHPRESET__CTOR_OFFSET))(this);
	}

	::System::Void UpdateTexture()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLOTHPRESET_UPDATETEXTURE_OFFSET))(this);
	}

	::UnityEngine::Texture2D* get_DisplayTexture()
	{
		return ((::UnityEngine::Texture2D*(*)(::PVOID))((::PBYTE)hIl2Cpp + CLOTHPRESET_GET_DISPLAYTEXTURE_OFFSET))(this);
	}
};
