#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/B7B379C54AE64373.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Rendering/ShadowCastingMode.h"
#include "unitysdk/System/ReadOnlySpan_1.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Vector4.h"

class BRGArchetypeUGCTerrain;
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class Mesh; }

#define BE0E4CC04FCE8C99_B657BAA765495F3E_A2D408052FA87DAB_1_OFFSET UNITYSDK_OFFSET(0xA6A68B0)
#define BE0E4CC04FCE8C99_B657BAA765495F3E_A2D408052FA87DAB_OFFSET UNITYSDK_OFFSET(0xA6A3D20)
#define BE0E4CC04FCE8C99_B657BAA765495F3E_B0FB2A63D81A0F08_OFFSET UNITYSDK_OFFSET(0xA6A4250)
#define BE0E4CC04FCE8C99_B657BAA765495F3E_E01ABC239F0E88C1_OFFSET UNITYSDK_OFFSET(0xA6A5AB0)
#define BE0E4CC04FCE8C99_B657BAA765495F3E_E9B6EE917E07AC43_OFFSET UNITYSDK_OFFSET(0xA6A5F10)
#define BE0E4CC04FCE8C99_B657BAA765495F3E_EA9BC35A540FAA6A_OFFSET UNITYSDK_OFFSET(0xA6A6740)
#define BE0E4CC04FCE8C99_B657BAA765495F3E_EFE3694478089C8E_1_OFFSET UNITYSDK_OFFSET(0xA6A6520)
#define BE0E4CC04FCE8C99_B657BAA765495F3E_EFE3694478089C8E_OFFSET UNITYSDK_OFFSET(0xA6A47A0)
#define BE0E4CC04FCE8C99_B657BAA765495F3E_F86C5D467503C278_OFFSET UNITYSDK_OFFSET(0xA6A3730)
#define BE0E4CC04FCE8C99_B657BAA765495F3E__CTOR_OFFSET UNITYSDK_OFFSET(0xA6A3720)

inline static constexpr unsigned int BE0E4CC04FCE8C99_B657BAA765495F3E_TypeDefinitionIndex = 25622;

class BE0E4CC04FCE8C99_B657BAA765495F3E : public ::System::Object
{
public:
	::BRGArchetypeUGCTerrain* FDEDF1980140D217; // 0x10
	::BRGArchetypeUGCTerrain* E147377F8DCEFE76; // 0x18
	::System::Collections::Generic::List_1<::B7B379C54AE64373>* AA7F088296D821FB; // 0x20
	::System::Collections::Generic::List_1<::B7B379C54AE64373>* AC4A8EAC68A7DF18; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BE0E4CC04FCE8C99_B657BAA765495F3E__CTOR_OFFSET))(this);
	}

	::System::Void F86C5D467503C278(::BRGArchetypeUGCTerrain* E147377F8DCEFE76)
	{
		return ((::System::Void(*)(::PVOID, ::BRGArchetypeUGCTerrain*))((::PBYTE)hIl2Cpp + BE0E4CC04FCE8C99_B657BAA765495F3E_F86C5D467503C278_OFFSET))(this, E147377F8DCEFE76);
	}

	::System::Boolean EFE3694478089C8E(::UnityEngine::Mesh* F4EB4AC59F63464E, ::UnityEngine::Material* B81365029BF3C26C, ::UnityEngine::Vector3 E9B0D312D0999C8E, ::UnityEngine::Quaternion B2FCE2F5AE4B192B, ::UnityEngine::Vector3 BE6B880A8A179B1B, ::UnityEngine::Rendering::ShadowCastingMode B142D2B8A8A2D3EE, ::System::Int32 B85D74BA09C7BCB4)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Mesh*, ::UnityEngine::Material*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::UnityEngine::Vector3, ::UnityEngine::Rendering::ShadowCastingMode, ::System::Int32))((::PBYTE)hIl2Cpp + BE0E4CC04FCE8C99_B657BAA765495F3E_EFE3694478089C8E_OFFSET))(this, F4EB4AC59F63464E, B81365029BF3C26C, E9B0D312D0999C8E, B2FCE2F5AE4B192B, BE6B880A8A179B1B, B142D2B8A8A2D3EE, B85D74BA09C7BCB4);
	}

	::System::Boolean EFE3694478089C8E_1(::UnityEngine::Matrix4x4 ABB172A7F2840893, ::UnityEngine::Mesh* F4EB4AC59F63464E, ::UnityEngine::Material* F08D0B760A548226, ::System::ReadOnlySpan_1<::System::Byte> A2F34D4BE9A9B8C0, ::UnityEngine::Rendering::ShadowCastingMode B142D2B8A8A2D3EE, ::System::Int32 B85D74BA09C7BCB4)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Matrix4x4, ::UnityEngine::Mesh*, ::UnityEngine::Material*, ::System::ReadOnlySpan_1<::System::Byte>, ::UnityEngine::Rendering::ShadowCastingMode, ::System::Int32))((::PBYTE)hIl2Cpp + BE0E4CC04FCE8C99_B657BAA765495F3E_EFE3694478089C8E_1_OFFSET))(this, ABB172A7F2840893, F4EB4AC59F63464E, F08D0B760A548226, A2F34D4BE9A9B8C0, B142D2B8A8A2D3EE, B85D74BA09C7BCB4);
	}

	::System::Boolean A2D408052FA87DAB(::BRGArchetypeUGCTerrain* ADFF5BDB94FCF934, ::UnityEngine::Vector4 F89C1B133BA15B26, ::UnityEngine::Mesh* F4EB4AC59F63464E, ::UnityEngine::Material* F08D0B760A548226, ::UnityEngine::Rendering::ShadowCastingMode B142D2B8A8A2D3EE, ::System::Int32 B85D74BA09C7BCB4)
	{
		return ((::System::Boolean(*)(::PVOID, ::BRGArchetypeUGCTerrain*, ::UnityEngine::Vector4, ::UnityEngine::Mesh*, ::UnityEngine::Material*, ::UnityEngine::Rendering::ShadowCastingMode, ::System::Int32))((::PBYTE)hIl2Cpp + BE0E4CC04FCE8C99_B657BAA765495F3E_A2D408052FA87DAB_OFFSET))(this, ADFF5BDB94FCF934, F89C1B133BA15B26, F4EB4AC59F63464E, F08D0B760A548226, B142D2B8A8A2D3EE, B85D74BA09C7BCB4);
	}

	::System::Boolean A2D408052FA87DAB_1(::BRGArchetypeUGCTerrain* ADFF5BDB94FCF934, ::UnityEngine::Matrix4x4 ABB172A7F2840893, ::UnityEngine::Mesh* F4EB4AC59F63464E, ::UnityEngine::Material* F08D0B760A548226, ::System::ReadOnlySpan_1<::System::Byte> A2F34D4BE9A9B8C0, ::UnityEngine::Rendering::ShadowCastingMode B142D2B8A8A2D3EE, ::System::Int32 B85D74BA09C7BCB4)
	{
		return ((::System::Boolean(*)(::PVOID, ::BRGArchetypeUGCTerrain*, ::UnityEngine::Matrix4x4, ::UnityEngine::Mesh*, ::UnityEngine::Material*, ::System::ReadOnlySpan_1<::System::Byte>, ::UnityEngine::Rendering::ShadowCastingMode, ::System::Int32))((::PBYTE)hIl2Cpp + BE0E4CC04FCE8C99_B657BAA765495F3E_A2D408052FA87DAB_1_OFFSET))(this, ADFF5BDB94FCF934, ABB172A7F2840893, F4EB4AC59F63464E, F08D0B760A548226, A2F34D4BE9A9B8C0, B142D2B8A8A2D3EE, B85D74BA09C7BCB4);
	}

	::System::Boolean EA9BC35A540FAA6A(::BRGArchetypeUGCTerrain* ADFF5BDB94FCF934, ::B7B379C54AE64373 F91819856C862CCF)
	{
		return ((::System::Boolean(*)(::PVOID, ::BRGArchetypeUGCTerrain*, ::B7B379C54AE64373))((::PBYTE)hIl2Cpp + BE0E4CC04FCE8C99_B657BAA765495F3E_EA9BC35A540FAA6A_OFFSET))(this, ADFF5BDB94FCF934, F91819856C862CCF);
	}

	::System::Void B0FB2A63D81A0F08()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BE0E4CC04FCE8C99_B657BAA765495F3E_B0FB2A63D81A0F08_OFFSET))(this);
	}

	::System::Boolean E9B6EE917E07AC43()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BE0E4CC04FCE8C99_B657BAA765495F3E_E9B6EE917E07AC43_OFFSET))(this);
	}

	::System::Void E01ABC239F0E88C1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BE0E4CC04FCE8C99_B657BAA765495F3E_E01ABC239F0E88C1_OFFSET))(this);
	}
};
