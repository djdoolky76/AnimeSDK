#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace miHoYo::HYG::BlobReference { class BlobCatalogEntry; }

#define MIHOYO_HYG_BLOBREFERENCE_BLOBCATALOG__CTOR_OFFSET UNITYSDK_OFFSET(0x13D172A0)

namespace miHoYo::HYG::BlobReference
{
	inline static constexpr unsigned int BlobCatalog_TypeDefinitionIndex = 61704;

	class BlobCatalog : public ::System::Object
	{
	public:
		::Il2CppArray<::miHoYo::HYG::BlobReference::BlobCatalogEntry*>* entries; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLOBREFERENCE_BLOBCATALOG__CTOR_OFFSET))(this);
		}
	};
}
