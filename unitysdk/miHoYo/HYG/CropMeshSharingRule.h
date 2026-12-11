#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/EntityAtlasRule.h"

namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_CROPMESHSHARINGRULE__CTOR_OFFSET UNITYSDK_OFFSET(0x9D5BC60)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int CropMeshSharingRule_TypeDefinitionIndex = 22881;

	class CropMeshSharingRule : public ::miHoYo::HYG::EntityAtlasRule
	{
	public:
		::System::Collections::Generic::List_1<::System::String*>* scanRoots; // 0x18
		::System::Collections::Generic::List_1<::System::String*>* extraMaterialRoots; // 0x20
		::System::String* satelliteGroupSuffix; // 0x28
		::System::Boolean requireSuffixMatch; // 0x30
		::System::Byte _padding0[0x7];
		::System::Collections::Generic::List_1<::System::Object*>* meshAliases; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CROPMESHSHARINGRULE__CTOR_OFFSET))(this);
		}
	};
}
