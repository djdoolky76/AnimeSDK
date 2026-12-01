#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/Collections/NativeArray_1.h"
#include "unitysdk/UnityEngine/PhysicsScene.h"

namespace System { class Object; }

#define KLIIDHDALGD_ANDLIFGAEFI_EXECUTE_OFFSET UNITYSDK_OFFSET(0x844E50)
#define KLIIDHDALGD_ANDLIFGAEFI__CTOR_OFFSET UNITYSDK_OFFSET(0x844E40)

inline static constexpr unsigned int KLIIDHDALGD_ANDLIFGAEFI_TypeDefinitionIndex = 42649;

struct alignas(8) KLIIDHDALGD_ANDLIFGAEFI
{
	::UnityEngine::PhysicsScene FILFPALLIKL; // 0x10
	::System::Byte _padding0[0x4];
	::Unity::Collections::NativeArray_1<::System::Object*> JNCEPKGINBN; // 0x18

	::System::Void _ctor(::Unity::Collections::NativeArray_1<::System::Object*>& FNAFPLLBPPB, ::UnityEngine::PhysicsScene& AONNLBOJDED)
	{
		return ((::System::Void(*)(::PVOID, ::Unity::Collections::NativeArray_1<::System::Object*>&, ::UnityEngine::PhysicsScene&))((::PBYTE)hIl2Cpp + KLIIDHDALGD_ANDLIFGAEFI__CTOR_OFFSET))(this, FNAFPLLBPPB, AONNLBOJDED);
	}

	::System::Void Execute(::System::Int32 BIOCAHKFBAA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KLIIDHDALGD_ANDLIFGAEFI_EXECUTE_OFFSET))(this, BIOCAHKFBAA);
	}
};
