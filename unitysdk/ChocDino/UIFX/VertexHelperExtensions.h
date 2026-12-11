#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/UIVertex.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine::UI { class VertexHelper; }

#define CHOCDINO_UIFX_VERTEXHELPEREXTENSIONS_REPLACEUIVERTEXTRIANGLESTREAM_OFFSET UNITYSDK_OFFSET(0xD802C10)

namespace ChocDino::UIFX
{
	inline static constexpr unsigned int VertexHelperExtensions_TypeDefinitionIndex = 57882;

	class VertexHelperExtensions : public ::System::Object
	{
	public:
		static ::System::Void ReplaceUIVertexTriangleStream(::UnityEngine::UI::VertexHelper* BF7991EF274D9E07, ::System::Collections::Generic::List_1<::UnityEngine::UIVertex>* F283C7E903021598)
		{
			return ((::System::Void(*)(::UnityEngine::UI::VertexHelper*, ::System::Collections::Generic::List_1<::UnityEngine::UIVertex>*))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_VERTEXHELPEREXTENSIONS_REPLACEUIVERTEXTRIANGLESTREAM_OFFSET))(BF7991EF274D9E07, F283C7E903021598);
		}
	};
}
