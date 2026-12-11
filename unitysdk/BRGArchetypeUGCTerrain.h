#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Rendering/ShadowCastingMode.h"
#include "unitysdk/miHoYo/HYG/TransformType.h"
#include "unitysdk/B0AC8C64BD5EDF9D.h"
#include "unitysdk/B7B379C54AE64373.h"
#include "unitysdk/E951750798A7C6C7.h"
#include "unitysdk/System/ReadOnlySpan_1.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Vector4.h"

class A30CD87095EDE666;
class B33C6887A3104AA2;
class BRGArchetype;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class Mesh; }

#define BRGARCHETYPEUGCTERRAIN_ACQUIRE_OFFSET UNITYSDK_OFFSET(0x8DDB890)
#define BRGARCHETYPEUGCTERRAIN_ADD_1_OFFSET UNITYSDK_OFFSET(0x8DDA180)
#define BRGARCHETYPEUGCTERRAIN_ADD_2_OFFSET UNITYSDK_OFFSET(0x8DDB2A0)
#define BRGARCHETYPEUGCTERRAIN_ADD_3_OFFSET UNITYSDK_OFFSET(0x8DDB590)
#define BRGARCHETYPEUGCTERRAIN_ADD_4_OFFSET UNITYSDK_OFFSET(0x8DDA920)
#define BRGARCHETYPEUGCTERRAIN_ADD_OFFSET UNITYSDK_OFFSET(0x8DD9AE0)
#define BRGARCHETYPEUGCTERRAIN_CLEARALL_OFFSET UNITYSDK_OFFSET(0x8DDAEC0)
#define BRGARCHETYPEUGCTERRAIN_DESTROY_OFFSET UNITYSDK_OFFSET(0x8DDAD10)
#define BRGARCHETYPEUGCTERRAIN_GET_INSTANCECOUNT_OFFSET UNITYSDK_OFFSET(0x8DD9AC0)
#define BRGARCHETYPEUGCTERRAIN_GET_LAYOUT_OFFSET UNITYSDK_OFFSET(0x8DDB280)
#define BRGARCHETYPEUGCTERRAIN_REMOVE_OFFSET UNITYSDK_OFFSET(0x8DDB190)
#define BRGARCHETYPEUGCTERRAIN_TOMATRIX4X4_OFFSET UNITYSDK_OFFSET(0x8DDA7F0)
#define BRGARCHETYPEUGCTERRAIN__CCTOR_OFFSET UNITYSDK_OFFSET(0x8DDB810)
#define BRGARCHETYPEUGCTERRAIN__CTOR_OFFSET UNITYSDK_OFFSET(0x8DDAC70)

inline static constexpr unsigned int BRGArchetypeUGCTerrain_TypeDefinitionIndex = 21330;

class BRGArchetypeUGCTerrain : public ::System::Object
{
public:
	static ::System::Collections::Generic::Dictionary_2<::BRGArchetype*, ::BRGArchetypeUGCTerrain*>** StaticGet_s_Proxies()
	{
		return (::System::Collections::Generic::Dictionary_2<::BRGArchetype*, ::BRGArchetypeUGCTerrain*>**)Il2CppClass::FromTypeDefinitionIndex(BRGArchetypeUGCTerrain_TypeDefinitionIndex)->GetStaticField(0x7C68, 2);
	}
	::B33C6887A3104AA2* m_Scheme; // 0x10
	::System::Collections::Generic::HashSet_1<::System::Int32>* m_OwnedSlots; // 0x18
	::BRGArchetype* m_Archetype; // 0x20

	::System::Void _ctor(::BRGArchetype* AF3F41A8FB39AB69)
	{
		return ((::System::Void(*)(::PVOID, ::BRGArchetype*))((::PBYTE)hIl2Cpp + BRGARCHETYPEUGCTERRAIN__CTOR_OFFSET))(this, AF3F41A8FB39AB69);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BRGARCHETYPEUGCTERRAIN__CCTOR_OFFSET))();
	}

	::System::Int32 get_InstanceCount()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BRGARCHETYPEUGCTERRAIN_GET_INSTANCECOUNT_OFFSET))(this);
	}

	::B7B379C54AE64373 Add(::UnityEngine::Matrix4x4 ABB172A7F2840893, ::UnityEngine::Mesh* F4EB4AC59F63464E, ::UnityEngine::Material* F08D0B760A548226, ::System::ReadOnlySpan_1<::System::Byte> A2F34D4BE9A9B8C0, ::UnityEngine::Rendering::ShadowCastingMode FE414EADE60D3495, ::System::Byte B85D74BA09C7BCB4, ::System::Boolean B9DEDDF8AEE21AFC)
	{
		return ((::B7B379C54AE64373(*)(::PVOID, ::UnityEngine::Matrix4x4, ::UnityEngine::Mesh*, ::UnityEngine::Material*, ::System::ReadOnlySpan_1<::System::Byte>, ::UnityEngine::Rendering::ShadowCastingMode, ::System::Byte, ::System::Boolean))((::PBYTE)hIl2Cpp + BRGARCHETYPEUGCTERRAIN_ADD_OFFSET))(this, ABB172A7F2840893, F4EB4AC59F63464E, F08D0B760A548226, A2F34D4BE9A9B8C0, FE414EADE60D3495, B85D74BA09C7BCB4, B9DEDDF8AEE21AFC);
	}

	::B7B379C54AE64373 Add_1(::B0AC8C64BD5EDF9D FC109E6EB61D841E, ::UnityEngine::Mesh* F4EB4AC59F63464E, ::UnityEngine::Material* B81365029BF3C26C, ::UnityEngine::Rendering::ShadowCastingMode FE414EADE60D3495, ::System::Byte B85D74BA09C7BCB4)
	{
		return ((::B7B379C54AE64373(*)(::PVOID, ::B0AC8C64BD5EDF9D, ::UnityEngine::Mesh*, ::UnityEngine::Material*, ::UnityEngine::Rendering::ShadowCastingMode, ::System::Byte))((::PBYTE)hIl2Cpp + BRGARCHETYPEUGCTERRAIN_ADD_1_OFFSET))(this, FC109E6EB61D841E, F4EB4AC59F63464E, B81365029BF3C26C, FE414EADE60D3495, B85D74BA09C7BCB4);
	}

	::System::Void Destroy()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BRGARCHETYPEUGCTERRAIN_DESTROY_OFFSET))(this);
	}

	static ::UnityEngine::Matrix4x4 ToMatrix4x4(::E951750798A7C6C7 BE07DDE78696B027)
	{
		return ((::UnityEngine::Matrix4x4(*)(::E951750798A7C6C7))((::PBYTE)hIl2Cpp + BRGARCHETYPEUGCTERRAIN_TOMATRIX4X4_OFFSET))(BE07DDE78696B027);
	}

	static ::System::Void ClearAll()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BRGARCHETYPEUGCTERRAIN_CLEARALL_OFFSET))();
	}

	::System::Boolean Remove(::B7B379C54AE64373 F91819856C862CCF)
	{
		return ((::System::Boolean(*)(::PVOID, ::B7B379C54AE64373))((::PBYTE)hIl2Cpp + BRGARCHETYPEUGCTERRAIN_REMOVE_OFFSET))(this, F91819856C862CCF);
	}

	::A30CD87095EDE666* get_Layout()
	{
		return ((::A30CD87095EDE666*(*)(::PVOID))((::PBYTE)hIl2Cpp + BRGARCHETYPEUGCTERRAIN_GET_LAYOUT_OFFSET))(this);
	}

	::B7B379C54AE64373 Add_2(::UnityEngine::Vector4 F89C1B133BA15B26, ::UnityEngine::Matrix4x4 ABB172A7F2840893, ::UnityEngine::Mesh* F4EB4AC59F63464E, ::UnityEngine::Material* F08D0B760A548226, ::UnityEngine::Rendering::ShadowCastingMode FE414EADE60D3495, ::System::Byte B85D74BA09C7BCB4, ::System::Boolean B9DEDDF8AEE21AFC)
	{
		return ((::B7B379C54AE64373(*)(::PVOID, ::UnityEngine::Vector4, ::UnityEngine::Matrix4x4, ::UnityEngine::Mesh*, ::UnityEngine::Material*, ::UnityEngine::Rendering::ShadowCastingMode, ::System::Byte, ::System::Boolean))((::PBYTE)hIl2Cpp + BRGARCHETYPEUGCTERRAIN_ADD_2_OFFSET))(this, F89C1B133BA15B26, ABB172A7F2840893, F4EB4AC59F63464E, F08D0B760A548226, FE414EADE60D3495, B85D74BA09C7BCB4, B9DEDDF8AEE21AFC);
	}

	::B7B379C54AE64373 Add_3(::UnityEngine::Vector3 E9B0D312D0999C8E, ::UnityEngine::Quaternion B2FCE2F5AE4B192B, ::UnityEngine::Vector3 BE6B880A8A179B1B, ::UnityEngine::Mesh* F4EB4AC59F63464E, ::UnityEngine::Material* F08D0B760A548226, ::UnityEngine::Rendering::ShadowCastingMode FE414EADE60D3495, ::System::Byte B85D74BA09C7BCB4, ::System::Boolean B9DEDDF8AEE21AFC)
	{
		return ((::B7B379C54AE64373(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::UnityEngine::Vector3, ::UnityEngine::Mesh*, ::UnityEngine::Material*, ::UnityEngine::Rendering::ShadowCastingMode, ::System::Byte, ::System::Boolean))((::PBYTE)hIl2Cpp + BRGARCHETYPEUGCTERRAIN_ADD_3_OFFSET))(this, E9B0D312D0999C8E, B2FCE2F5AE4B192B, BE6B880A8A179B1B, F4EB4AC59F63464E, F08D0B760A548226, FE414EADE60D3495, B85D74BA09C7BCB4, B9DEDDF8AEE21AFC);
	}

	static ::BRGArchetypeUGCTerrain* Acquire(::miHoYo::HYG::TransformType E84D65222E341EB0, ::Il2CppArray<::System::Int32>* F21CF276838F056C)
	{
		return ((::BRGArchetypeUGCTerrain*(*)(::miHoYo::HYG::TransformType, ::Il2CppArray<::System::Int32>*))((::PBYTE)hIl2Cpp + BRGARCHETYPEUGCTERRAIN_ACQUIRE_OFFSET))(E84D65222E341EB0, F21CF276838F056C);
	}

	::B7B379C54AE64373 Add_4(::UnityEngine::Matrix4x4 ABB172A7F2840893, ::UnityEngine::Matrix4x4 FD31E2088E08D5E0, ::UnityEngine::Mesh* F4EB4AC59F63464E, ::UnityEngine::Material* B81365029BF3C26C, ::UnityEngine::Rendering::ShadowCastingMode FE414EADE60D3495, ::System::Byte B85D74BA09C7BCB4, ::System::Boolean B9DEDDF8AEE21AFC)
	{
		return ((::B7B379C54AE64373(*)(::PVOID, ::UnityEngine::Matrix4x4, ::UnityEngine::Matrix4x4, ::UnityEngine::Mesh*, ::UnityEngine::Material*, ::UnityEngine::Rendering::ShadowCastingMode, ::System::Byte, ::System::Boolean))((::PBYTE)hIl2Cpp + BRGARCHETYPEUGCTERRAIN_ADD_4_OFFSET))(this, ABB172A7F2840893, FD31E2088E08D5E0, F4EB4AC59F63464E, B81365029BF3C26C, FE414EADE60D3495, B85D74BA09C7BCB4, B9DEDDF8AEE21AFC);
	}
};
