#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { template <typename T1, typename T2, typename T3, typename T4, typename T5> class Action_5; }

#define E91099C501788D4B_B25802DEF27C7997_OFFSET UNITYSDK_OFFSET(0xB3246D0)
#define E91099C501788D4B_B7AE34029DA360E0_OFFSET UNITYSDK_OFFSET(0xB324770)
#define E91099C501788D4B_B973BED23CE36160_OFFSET UNITYSDK_OFFSET(0xB323F80)
#define E91099C501788D4B_FD557F21269A7FF3_OFFSET UNITYSDK_OFFSET(0xB324610)

inline static constexpr unsigned int E91099C501788D4B_TypeDefinitionIndex = 7160;

class E91099C501788D4B : public ::System::Object
{
public:
	static ::System::Action_5<::UnityEngine::Vector3, ::System::Single, ::System::Int32, ::System::Single, ::System::Single>** StaticGet_FE8C63E2C977975E()
	{
		return (::System::Action_5<::UnityEngine::Vector3, ::System::Single, ::System::Int32, ::System::Single, ::System::Single>**)Il2CppClass::FromTypeDefinitionIndex(E91099C501788D4B_TypeDefinitionIndex)->GetStaticField(0xC270, 2);
	}
	// static const ::System::Int32 BD8AABDF19DFF7C2 = 0x64; // 0x0
	// static const ::System::Single EE2425EEE939C489; // 0x0
	// static const ::System::Single BB60D693FFD10E92; // 0x0
	// static const ::System::Single B741B5F5296C9624; // 0x0

	static ::System::Void B973BED23CE36160(::UnityEngine::Vector3 E9B0D312D0999C8E, ::System::Single B2FCE2F5AE4B192B, ::System::Int32 B073D3779987AA9A, ::System::Single FD2043F186746D77, ::System::Single EC25A28496C7ECBE)
	{
		return ((::System::Void(*)(::UnityEngine::Vector3, ::System::Single, ::System::Int32, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + E91099C501788D4B_B973BED23CE36160_OFFSET))(E9B0D312D0999C8E, B2FCE2F5AE4B192B, B073D3779987AA9A, FD2043F186746D77, EC25A28496C7ECBE);
	}

	static ::System::Void B25802DEF27C7997(::System::Action_5<::UnityEngine::Vector3, ::System::Single, ::System::Int32, ::System::Single, ::System::Single>* FB24A3D5CE80D662)
	{
		return ((::System::Void(*)(::System::Action_5<::UnityEngine::Vector3, ::System::Single, ::System::Int32, ::System::Single, ::System::Single>*))((::PBYTE)hIl2Cpp + E91099C501788D4B_B25802DEF27C7997_OFFSET))(FB24A3D5CE80D662);
	}

	static ::System::Boolean FD557F21269A7FF3(::System::Single E195662459BB85EA)
	{
		return ((::System::Boolean(*)(::System::Single))((::PBYTE)hIl2Cpp + E91099C501788D4B_FD557F21269A7FF3_OFFSET))(E195662459BB85EA);
	}

	static ::System::Void B7AE34029DA360E0(::System::Action_5<::UnityEngine::Vector3, ::System::Single, ::System::Int32, ::System::Single, ::System::Single>* FB24A3D5CE80D662)
	{
		return ((::System::Void(*)(::System::Action_5<::UnityEngine::Vector3, ::System::Single, ::System::Int32, ::System::Single, ::System::Single>*))((::PBYTE)hIl2Cpp + E91099C501788D4B_B7AE34029DA360E0_OFFSET))(FB24A3D5CE80D662);
	}
};
