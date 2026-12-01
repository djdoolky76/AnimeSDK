#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NELPCEJDKHK.h"
#include "unitysdk/System/Object.h"

namespace Foundation { class DownloadDiffPatcher; }

#define FOUNDATION_DOWNLOADDIFFPATCHER___C__DISPLAYCLASS33_0__CTOR_OFFSET UNITYSDK_OFFSET(0x151C3290)
#define FOUNDATION_DOWNLOADDIFFPATCHER___C__DISPLAYCLASS33_0__DOCOLLECT_B__0_OFFSET UNITYSDK_OFFSET(0x151C32A0)

namespace Foundation
{
	inline static constexpr unsigned int DownloadDiffPatcher___c__DisplayClass33_0_TypeDefinitionIndex = 90953;

	class DownloadDiffPatcher___c__DisplayClass33_0 : public ::System::Object
	{
	public:
		::Foundation::DownloadDiffPatcher* __4__this; // 0x10
		::NELPCEJDKHK pickInfo; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOUNDATION_DOWNLOADDIFFPATCHER___C__DISPLAYCLASS33_0__CTOR_OFFSET))(this);
		}

		::System::Void _DoCollect_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOUNDATION_DOWNLOADDIFFPATCHER___C__DISPLAYCLASS33_0__DOCOLLECT_B__0_OFFSET))(this);
		}
	};
}
