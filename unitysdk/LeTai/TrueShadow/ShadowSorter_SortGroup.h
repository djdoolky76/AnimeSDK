#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/LeTai/TrueShadow/ShadowSorter_SortEntry.h"

namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Transform; }

#define LETAI_TRUESHADOW_SHADOWSORTER_SORTGROUP_ADD_OFFSET UNITYSDK_OFFSET(0x13CFB050)
#define LETAI_TRUESHADOW_SHADOWSORTER_SORTGROUP_EQUALS_OFFSET UNITYSDK_OFFSET(0x13CFBCA0)
#define LETAI_TRUESHADOW_SHADOWSORTER_SORTGROUP_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x13CFBC70)
#define LETAI_TRUESHADOW_SHADOWSORTER_SORTGROUP__CTOR_OFFSET UNITYSDK_OFFSET(0x13CFAF10)

namespace LeTai::TrueShadow
{
	inline static constexpr unsigned int ShadowSorter_SortGroup_TypeDefinitionIndex = 60387;

	struct alignas(8) ShadowSorter_SortGroup
	{
		::UnityEngine::Transform* parentTransform; // 0x10
		::System::Collections::Generic::List_1<::System::Object*>* sortEntries; // 0x18

		::System::Void _ctor(::LeTai::TrueShadow::ShadowSorter_SortEntry AB44ABA38FEE6F04)
		{
			return ((::System::Void(*)(::PVOID, ::LeTai::TrueShadow::ShadowSorter_SortEntry))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_SHADOWSORTER_SORTGROUP__CTOR_OFFSET))(this, AB44ABA38FEE6F04);
		}

		::System::Void Add(::LeTai::TrueShadow::ShadowSorter_SortEntry B5F796F7A9D66D82)
		{
			return ((::System::Void(*)(::PVOID, ::LeTai::TrueShadow::ShadowSorter_SortEntry))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_SHADOWSORTER_SORTGROUP_ADD_OFFSET))(this, B5F796F7A9D66D82);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_SHADOWSORTER_SORTGROUP_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_SHADOWSORTER_SORTGROUP_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}
	};
}
