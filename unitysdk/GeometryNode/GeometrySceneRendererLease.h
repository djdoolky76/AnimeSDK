#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Renderer; }

#define GEOMETRYNODE_GEOMETRYSCENERENDERERLEASE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1E85D000)
#define GEOMETRYNODE_GEOMETRYSCENERENDERERLEASE_HIDE_OFFSET UNITYSDK_OFFSET(0x1E856850)
#define GEOMETRYNODE_GEOMETRYSCENERENDERERLEASE_ORIGINALENABLED_OFFSET UNITYSDK_OFFSET(0x1E856170)
#define GEOMETRYNODE_GEOMETRYSCENERENDERERLEASE__CCTOR_OFFSET UNITYSDK_OFFSET(0x1E879610)
#define GEOMETRYNODE_GEOMETRYSCENERENDERERLEASE__CTOR_OFFSET UNITYSDK_OFFSET(0x1E853CC0)

namespace GeometryNode
{
	inline static constexpr unsigned int GeometrySceneRendererLease_TypeDefinitionIndex = 100172;

	class GeometrySceneRendererLease : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::Dictionary_2<::UnityEngine::Renderer*, ::System::Object*>** StaticGet_s_states()
		{
			return (::System::Collections::Generic::Dictionary_2<::UnityEngine::Renderer*, ::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(GeometrySceneRendererLease_TypeDefinitionIndex)->GetStaticField(0x56710);
		}
		::System::Collections::Generic::List_1<::UnityEngine::Renderer*>* _renderers; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_GEOMETRYSCENERENDERERLEASE__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GEOMETRYNODE_GEOMETRYSCENERENDERERLEASE__CCTOR_OFFSET))();
		}

		static ::System::Boolean OriginalEnabled(::UnityEngine::Renderer* renderer)
		{
			return ((::System::Boolean(*)(::UnityEngine::Renderer*))((::PBYTE)hIl2Cpp + GEOMETRYNODE_GEOMETRYSCENERENDERERLEASE_ORIGINALENABLED_OFFSET))(renderer);
		}

		::System::Void Hide(::UnityEngine::Renderer* renderer)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Renderer*))((::PBYTE)hIl2Cpp + GEOMETRYNODE_GEOMETRYSCENERENDERERLEASE_HIDE_OFFSET))(this, renderer);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_GEOMETRYSCENERENDERERLEASE_DISPOSE_OFFSET))(this);
		}
	};
}
