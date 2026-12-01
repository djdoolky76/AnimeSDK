#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NAPScrollView/DataStruct/ScrollToTargetContext_ScrollDirection.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/Nullable_1.h"

#define IHCBIPBGOGN_MEAMJOPOHOF_OFFSET UNITYSDK_OFFSET(0x1C7542A0)
#define IHCBIPBGOGN__CTOR_OFFSET UNITYSDK_OFFSET(0x1C754290)

inline static constexpr unsigned int IHCBIPBGOGN_TypeDefinitionIndex = 47566;

class IHCBIPBGOGN : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IHCBIPBGOGN__CTOR_OFFSET))(this);
	}

	static ::NAPScrollView::DataStruct::ScrollToTargetContext_ScrollDirection MEAMJOPOHOF(::System::Nullable_1<::System::Boolean> CHLOHCBOBMN)
	{
		return ((::NAPScrollView::DataStruct::ScrollToTargetContext_ScrollDirection(*)(::System::Nullable_1<::System::Boolean>))((::PBYTE)hIl2Cpp + IHCBIPBGOGN_MEAMJOPOHOF_OFFSET))(CHLOHCBOBMN);
	}
};
