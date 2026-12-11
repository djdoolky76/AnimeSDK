#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define HYGTOOLS_DYEING_DATA_PREVIEWGROUPITEM__CTOR_1_OFFSET UNITYSDK_OFFSET(0xB781C00)
#define HYGTOOLS_DYEING_DATA_PREVIEWGROUPITEM__CTOR_OFFSET UNITYSDK_OFFSET(0xB781AB0)

namespace HYGTools::Dyeing::Data
{
	inline static constexpr unsigned int PreviewGroupItem_TypeDefinitionIndex = 8729;

	class PreviewGroupItem : public ::System::Object
	{
	public:
		::System::String* groupName; // 0x10
		::System::Collections::Generic::List_1<::System::String*>* assetPaths; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGTOOLS_DYEING_DATA_PREVIEWGROUPITEM__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + HYGTOOLS_DYEING_DATA_PREVIEWGROUPITEM__CTOR_1_OFFSET))(this, E72BDBB74FF9E4A2);
		}
	};
}
