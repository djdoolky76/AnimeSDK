#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CriWare/CriMana/Detail/RendererResourceSofdecPrimeYuvRawData.h"

namespace CriWare::CriMana { class MovieInfo; }
namespace UnityEngine { class Shader; }

#define CRIWARE_CRIMANA_DETAIL_RENDERERRESOURCEH264YUV__CTOR_OFFSET UNITYSDK_OFFSET(0xD916650)

namespace CriWare::CriMana::Detail
{
	inline static constexpr unsigned int RendererResourceH264Yuv_TypeDefinitionIndex = 57397;

	class RendererResourceH264Yuv : public ::CriWare::CriMana::Detail::RendererResourceSofdecPrimeYuvRawData
	{
	public:
		::System::Void _ctor(::System::Int32 AD040102897ED5CE, ::CriWare::CriMana::MovieInfo* B78709C91A092E2F, ::System::Boolean B37C6C1BC296251F, ::UnityEngine::Shader* FE66230C389912C3)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::CriWare::CriMana::MovieInfo*, ::System::Boolean, ::UnityEngine::Shader*))((::PBYTE)hIl2Cpp + CRIWARE_CRIMANA_DETAIL_RENDERERRESOURCEH264YUV__CTOR_OFFSET))(this, AD040102897ED5CE, B78709C91A092E2F, B37C6C1BC296251F, FE66230C389912C3);
		}
	};
}
