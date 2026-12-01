#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace UnityEngine { class Mesh; }
namespace UnityEngine { class Renderer; }

#define PURECOP_COPPRIMITIVEGROUP__CTOR_OFFSET UNITYSDK_OFFSET(0x214EE6D0)

namespace PureCop
{
	inline static constexpr unsigned int CopPrimitiveGroup_TypeDefinitionIndex = 100760;

	class CopPrimitiveGroup : public ::System::Object
	{
	public:
		::System::String* Id; // 0x10
		::System::String* Name; // 0x18
		::UnityEngine::Renderer* Target; // 0x20
		::UnityEngine::Mesh* SourceMesh; // 0x28
		::System::String* Topology; // 0x30
		::System::String* AssetHash; // 0x38
		::System::Int32 VertexCount; // 0x40
		::System::Byte _padding0[0x4];
		::Il2CppArray<::System::Int32>* Faces; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PURECOP_COPPRIMITIVEGROUP__CTOR_OFFSET))(this);
		}
	};
}
