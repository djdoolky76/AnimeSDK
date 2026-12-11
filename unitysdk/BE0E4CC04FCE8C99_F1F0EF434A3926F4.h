#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/B7B379C54AE64373.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Rendering/ShadowCastingMode.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

class BRGArchetypeUGCTerrain;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class Mesh; }

#define BE0E4CC04FCE8C99_F1F0EF434A3926F4_B0FB2A63D81A0F08_OFFSET UNITYSDK_OFFSET(0xA6A4B40)
#define BE0E4CC04FCE8C99_F1F0EF434A3926F4_ED610696E9E6A95F_OFFSET UNITYSDK_OFFSET(0xA6A63C0)
#define BE0E4CC04FCE8C99_F1F0EF434A3926F4_EFE3694478089C8E_OFFSET UNITYSDK_OFFSET(0xA6A5230)
#define BE0E4CC04FCE8C99_F1F0EF434A3926F4__CTOR_OFFSET UNITYSDK_OFFSET(0xA6A40A0)

inline static constexpr unsigned int BE0E4CC04FCE8C99_F1F0EF434A3926F4_TypeDefinitionIndex = 25621;

class BE0E4CC04FCE8C99_F1F0EF434A3926F4 : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::BRGArchetypeUGCTerrain*, ::System::Collections::Generic::List_1<::B7B379C54AE64373>*>* BF8DF959F1C32781; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BE0E4CC04FCE8C99_F1F0EF434A3926F4__CTOR_OFFSET))(this);
	}

	::System::Boolean EFE3694478089C8E(::BRGArchetypeUGCTerrain* E147377F8DCEFE76, ::UnityEngine::Mesh* F4EB4AC59F63464E, ::UnityEngine::Material* B81365029BF3C26C, ::UnityEngine::Vector3 E9B0D312D0999C8E, ::UnityEngine::Quaternion B2FCE2F5AE4B192B, ::UnityEngine::Vector3 BE6B880A8A179B1B, ::UnityEngine::Rendering::ShadowCastingMode B142D2B8A8A2D3EE, ::System::Int32 B85D74BA09C7BCB4)
	{
		return ((::System::Boolean(*)(::PVOID, ::BRGArchetypeUGCTerrain*, ::UnityEngine::Mesh*, ::UnityEngine::Material*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::UnityEngine::Vector3, ::UnityEngine::Rendering::ShadowCastingMode, ::System::Int32))((::PBYTE)hIl2Cpp + BE0E4CC04FCE8C99_F1F0EF434A3926F4_EFE3694478089C8E_OFFSET))(this, E147377F8DCEFE76, F4EB4AC59F63464E, B81365029BF3C26C, E9B0D312D0999C8E, B2FCE2F5AE4B192B, BE6B880A8A179B1B, B142D2B8A8A2D3EE, B85D74BA09C7BCB4);
	}

	::System::Void B0FB2A63D81A0F08()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BE0E4CC04FCE8C99_F1F0EF434A3926F4_B0FB2A63D81A0F08_OFFSET))(this);
	}

	::System::Void ED610696E9E6A95F(::BRGArchetypeUGCTerrain* E147377F8DCEFE76)
	{
		return ((::System::Void(*)(::PVOID, ::BRGArchetypeUGCTerrain*))((::PBYTE)hIl2Cpp + BE0E4CC04FCE8C99_F1F0EF434A3926F4_ED610696E9E6A95F_OFFSET))(this, E147377F8DCEFE76);
	}
};
