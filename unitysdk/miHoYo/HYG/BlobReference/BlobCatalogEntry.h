#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define MIHOYO_HYG_BLOBREFERENCE_BLOBCATALOGENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0x13D17280)

namespace miHoYo::HYG::BlobReference
{
	inline static constexpr unsigned int BlobCatalogEntry_TypeDefinitionIndex = 61701;

	class BlobCatalogEntry : public ::System::Object
	{
	public:
		::System::String* assetPath; // 0x10
		::System::String* path; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLOBREFERENCE_BLOBCATALOGENTRY__CTOR_OFFSET))(this);
		}
	};
}
