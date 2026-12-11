#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace LeTai::TrueShadow { class TrueShadow; }
namespace UnityEngine { class Transform; }

#define LETAI_TRUESHADOW_SHADOWSORTER_SORTENTRY_COMPARETO_OFFSET UNITYSDK_OFFSET(0x13CFBC20)
#define LETAI_TRUESHADOW_SHADOWSORTER_SORTENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0x13CFAEC0)

namespace LeTai::TrueShadow
{
	inline static constexpr unsigned int ShadowSorter_SortEntry_TypeDefinitionIndex = 60386;

	struct alignas(8) ShadowSorter_SortEntry
	{
		::LeTai::TrueShadow::TrueShadow* shadow; // 0x10
		::UnityEngine::Transform* shadowTransform; // 0x18
		::UnityEngine::Transform* rendererTransform; // 0x20

		::System::Void _ctor(::LeTai::TrueShadow::TrueShadow* FE414EADE60D3495)
		{
			return ((::System::Void(*)(::PVOID, ::LeTai::TrueShadow::TrueShadow*))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_SHADOWSORTER_SORTENTRY__CTOR_OFFSET))(this, FE414EADE60D3495);
		}

		/*
		::System::Int32 CompareTo(::LeTai::TrueShadow::ShadowSorter_SortEntry EA7DFFDE8620248D)
		{
			return ((::System::Int32(*)(::PVOID, ::LeTai::TrueShadow::ShadowSorter_SortEntry))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_SHADOWSORTER_SORTENTRY_COMPARETO_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/
	};
}
