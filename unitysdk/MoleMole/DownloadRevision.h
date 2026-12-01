#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ResourceFileType.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class DownloadFileInfo; }
namespace System { class String; }

#define MOLEMOLE_DOWNLOADREVISION_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0x1AB36B30)
#define MOLEMOLE_DOWNLOADREVISION_GET_P4CHANGELIST_OFFSET UNITYSDK_OFFSET(0x1AB369C0)
#define MOLEMOLE_DOWNLOADREVISION_GET_SUFFIX_OFFSET UNITYSDK_OFFSET(0x1AB36980)
#define MOLEMOLE_DOWNLOADREVISION_JNEOPDPDLGH_OFFSET UNITYSDK_OFFSET(0x1AB369D0)
#define MOLEMOLE_DOWNLOADREVISION_KJGHABAELIK_OFFSET UNITYSDK_OFFSET(0x1AB36B70)
#define MOLEMOLE_DOWNLOADREVISION_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1AB36AC0)
#define MOLEMOLE_DOWNLOADREVISION__CTOR_OFFSET UNITYSDK_OFFSET(0x1AB36930)

namespace MoleMole
{
	inline static constexpr unsigned int DownloadRevision_TypeDefinitionIndex = 97142;

	class DownloadRevision : public ::System::Object
	{
	public:
		::Foundation::ResourceFileType fileType; // 0x10
		::System::Byte _padding0[0x4];
		::System::String* revisionCode; // 0x18
		::MoleMole::DownloadFileInfo* versions_fileInfo; // 0x20

		::System::Void _ctor(::Foundation::ResourceFileType HKNNGGFDEEE, ::System::String* IMFNKLFBNNA, ::MoleMole::DownloadFileInfo* BEKANDICPIK)
		{
			return ((::System::Void(*)(::PVOID, ::Foundation::ResourceFileType, ::System::String*, ::MoleMole::DownloadFileInfo*))((::PBYTE)hIl2Cpp + MOLEMOLE_DOWNLOADREVISION__CTOR_OFFSET))(this, HKNNGGFDEEE, IMFNKLFBNNA, BEKANDICPIK);
		}

		::System::String* get_Suffix()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_DOWNLOADREVISION_GET_SUFFIX_OFFSET))(this);
		}

		::System::String* get_p4changelist()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_DOWNLOADREVISION_GET_P4CHANGELIST_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_DOWNLOADREVISION_TOSTRING_OFFSET))(this);
		}

		::System::String* BAFJFFOCDAC()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_DOWNLOADREVISION_BAFJFFOCDAC_OFFSET))(this);
		}

		static ::System::String* KJGHABAELIK(::System::String* EDFDJADHMJA)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_DOWNLOADREVISION_KJGHABAELIK_OFFSET))(EDFDJADHMJA);
		}

		static ::System::String* JNEOPDPDLGH(::System::String* EDFDJADHMJA)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_DOWNLOADREVISION_JNEOPDPDLGH_OFFSET))(EDFDJADHMJA);
		}
	};
}
