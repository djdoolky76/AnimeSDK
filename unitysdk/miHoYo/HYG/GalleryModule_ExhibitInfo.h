#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_GALLERYMODULE_EXHIBITINFO__CTOR_OFFSET UNITYSDK_OFFSET(0xB4CFAD0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int GalleryModule_ExhibitInfo_TypeDefinitionIndex = 7628;

	class GalleryModule_ExhibitInfo : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::System::UInt64>* displayGuidList; // 0x10
		::System::UInt32 itemCfgId; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYMODULE_EXHIBITINFO__CTOR_OFFSET))(this);
		}
	};
}
