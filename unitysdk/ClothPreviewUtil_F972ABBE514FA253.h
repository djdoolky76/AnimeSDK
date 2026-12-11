#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class ClothPreview;
namespace System { template <typename T> class Action_1; }

#define CLOTHPREVIEWUTIL_F972ABBE514FA253_AB65CB06DCAFBF9D_OFFSET UNITYSDK_OFFSET(0xAF393D0)
#define CLOTHPREVIEWUTIL_F972ABBE514FA253_EEBAE96505138D34_OFFSET UNITYSDK_OFFSET(0xAF39440)
#define CLOTHPREVIEWUTIL_F972ABBE514FA253__CTOR_OFFSET UNITYSDK_OFFSET(0xAF38530)

inline static constexpr unsigned int ClothPreviewUtil_F972ABBE514FA253_TypeDefinitionIndex = 765;

class ClothPreviewUtil_F972ABBE514FA253 : public ::System::Object
{
public:
	::System::Action_1<::ClothPreview*>* E9D9847C62D99D1C; // 0x10
	::ClothPreview* E6DBFDA41E46C06A; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLOTHPREVIEWUTIL_F972ABBE514FA253__CTOR_OFFSET))(this);
	}

	::System::Void AB65CB06DCAFBF9D(::System::Int32 F91819856C862CCF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CLOTHPREVIEWUTIL_F972ABBE514FA253_AB65CB06DCAFBF9D_OFFSET))(this, F91819856C862CCF);
	}

	::System::Void EEBAE96505138D34()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLOTHPREVIEWUTIL_F972ABBE514FA253_EEBAE96505138D34_OFFSET))(this);
	}
};
