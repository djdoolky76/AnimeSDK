#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Download { class ResPackageEntry; }

#define MIHOYO_HYG_DOWNLOAD_RESPACKAGECATALOGINFO_GETPACKAGEIDBYBLOCKPATH_OFFSET UNITYSDK_OFFSET(0xA49F3C0)
#define MIHOYO_HYG_DOWNLOAD_RESPACKAGECATALOGINFO_INITBLOCKPATHTOPACKAGEID_OFFSET UNITYSDK_OFFSET(0xA49F4F0)
#define MIHOYO_HYG_DOWNLOAD_RESPACKAGECATALOGINFO_LOADFROMFILE_OFFSET UNITYSDK_OFFSET(0xA49EC30)
#define MIHOYO_HYG_DOWNLOAD_RESPACKAGECATALOGINFO_TRYGET_OFFSET UNITYSDK_OFFSET(0xA49F220)
#define MIHOYO_HYG_DOWNLOAD_RESPACKAGECATALOGINFO__CTOR_OFFSET UNITYSDK_OFFSET(0xA49F160)

namespace miHoYo::HYG::Download
{
	inline static constexpr unsigned int ResPackageCatalogInfo_TypeDefinitionIndex = 25027;

	class ResPackageCatalogInfo : public ::System::Object
	{
	public:
		::System::String* schema; // 0x10
		::System::Int32 formatVersion; // 0x18
		::System::Byte _padding0[0x4];
		::System::String* platform; // 0x20
		::System::Int32 resRevision; // 0x28
		::System::Byte _padding1[0x4];
		::System::Collections::Generic::List_1<::miHoYo::HYG::Download::ResPackageEntry*>* packages; // 0x30
		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>* _blockPathToPackageId; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOWNLOAD_RESPACKAGECATALOGINFO__CTOR_OFFSET))(this);
		}

		static ::miHoYo::HYG::Download::ResPackageCatalogInfo* LoadFromFile(::System::String* F70FDBCF6787E861, ::System::String* FF234AD3F764F6AB)
		{
			return ((::miHoYo::HYG::Download::ResPackageCatalogInfo*(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOWNLOAD_RESPACKAGECATALOGINFO_LOADFROMFILE_OFFSET))(F70FDBCF6787E861, FF234AD3F764F6AB);
		}

		::System::Boolean TryGet(::System::Int32 E1166601F7A9B2E0, ::miHoYo::HYG::Download::ResPackageEntry*& A01AB0D7C9C0C53B)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::miHoYo::HYG::Download::ResPackageEntry*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOWNLOAD_RESPACKAGECATALOGINFO_TRYGET_OFFSET))(this, E1166601F7A9B2E0, A01AB0D7C9C0C53B);
		}

		::System::Int32 GetPackageIdByBlockPath(::System::String* AB9AE6D06CE45E18)
		{
			return ((::System::Int32(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOWNLOAD_RESPACKAGECATALOGINFO_GETPACKAGEIDBYBLOCKPATH_OFFSET))(this, AB9AE6D06CE45E18);
		}

		::System::Void InitBlockPathToPackageId()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOWNLOAD_RESPACKAGECATALOGINFO_INITBLOCKPATHTOPACKAGEID_OFFSET))(this);
		}
	};
}
