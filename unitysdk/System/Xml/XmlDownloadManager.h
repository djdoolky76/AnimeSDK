#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { class Uri; }
namespace System::Collections { class Hashtable; }
namespace System::IO { class Stream; }
namespace System::Net { class ICredentials; }
namespace System::Net { class IWebProxy; }
namespace System::Net::Cache { class RequestCachePolicy; }
namespace System::Threading::Tasks { template <typename T> class Task_1; }

#define SYSTEM_XML_XMLDOWNLOADMANAGER_GETNONFILESTREAMASYNC_OFFSET UNITYSDK_OFFSET(0x1487EC20)
#define SYSTEM_XML_XMLDOWNLOADMANAGER_GETNONFILESTREAM_OFFSET UNITYSDK_OFFSET(0x1487E4A0)
#define SYSTEM_XML_XMLDOWNLOADMANAGER_GETSTREAMASYNC_OFFSET UNITYSDK_OFFSET(0x1487ED70)
#define SYSTEM_XML_XMLDOWNLOADMANAGER_GETSTREAM_OFFSET UNITYSDK_OFFSET(0x1487E360)
#define SYSTEM_XML_XMLDOWNLOADMANAGER_REMOVE_OFFSET UNITYSDK_OFFSET(0x1487EAB0)
#define SYSTEM_XML_XMLDOWNLOADMANAGER__CTOR_OFFSET UNITYSDK_OFFSET(0x1487EC10)

namespace System::Xml
{
	inline static constexpr unsigned int XmlDownloadManager_TypeDefinitionIndex = 50826;

	class XmlDownloadManager : public ::System::Object
	{
	public:
		::System::Collections::Hashtable* connections; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLDOWNLOADMANAGER__CTOR_OFFSET))(this);
		}

		::System::IO::Stream* GetStream(::System::Uri* A5C4E8F89092F484, ::System::Net::ICredentials* FA6700F80303945A, ::System::Net::IWebProxy* AF8DFD83196701C8, ::System::Net::Cache::RequestCachePolicy* ABE7660C5E47C3F9)
		{
			return ((::System::IO::Stream*(*)(::PVOID, ::System::Uri*, ::System::Net::ICredentials*, ::System::Net::IWebProxy*, ::System::Net::Cache::RequestCachePolicy*))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLDOWNLOADMANAGER_GETSTREAM_OFFSET))(this, A5C4E8F89092F484, FA6700F80303945A, AF8DFD83196701C8, ABE7660C5E47C3F9);
		}

		::System::Void Remove(::System::String* A7E857C37D346160)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLDOWNLOADMANAGER_REMOVE_OFFSET))(this, A7E857C37D346160);
		}

		::System::Threading::Tasks::Task_1<::System::IO::Stream*>* GetNonFileStreamAsync(::System::Uri* A5C4E8F89092F484, ::System::Net::ICredentials* FA6700F80303945A, ::System::Net::IWebProxy* AF8DFD83196701C8, ::System::Net::Cache::RequestCachePolicy* ABE7660C5E47C3F9)
		{
			return ((::System::Threading::Tasks::Task_1<::System::IO::Stream*>*(*)(::PVOID, ::System::Uri*, ::System::Net::ICredentials*, ::System::Net::IWebProxy*, ::System::Net::Cache::RequestCachePolicy*))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLDOWNLOADMANAGER_GETNONFILESTREAMASYNC_OFFSET))(this, A5C4E8F89092F484, FA6700F80303945A, AF8DFD83196701C8, ABE7660C5E47C3F9);
		}

		::System::Threading::Tasks::Task_1<::System::IO::Stream*>* GetStreamAsync(::System::Uri* A5C4E8F89092F484, ::System::Net::ICredentials* FA6700F80303945A, ::System::Net::IWebProxy* AF8DFD83196701C8, ::System::Net::Cache::RequestCachePolicy* ABE7660C5E47C3F9)
		{
			return ((::System::Threading::Tasks::Task_1<::System::IO::Stream*>*(*)(::PVOID, ::System::Uri*, ::System::Net::ICredentials*, ::System::Net::IWebProxy*, ::System::Net::Cache::RequestCachePolicy*))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLDOWNLOADMANAGER_GETSTREAMASYNC_OFFSET))(this, A5C4E8F89092F484, FA6700F80303945A, AF8DFD83196701C8, ABE7660C5E47C3F9);
		}

		::System::IO::Stream* GetNonFileStream(::System::Uri* A5C4E8F89092F484, ::System::Net::ICredentials* FA6700F80303945A, ::System::Net::IWebProxy* AF8DFD83196701C8, ::System::Net::Cache::RequestCachePolicy* ABE7660C5E47C3F9)
		{
			return ((::System::IO::Stream*(*)(::PVOID, ::System::Uri*, ::System::Net::ICredentials*, ::System::Net::IWebProxy*, ::System::Net::Cache::RequestCachePolicy*))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLDOWNLOADMANAGER_GETNONFILESTREAM_OFFSET))(this, A5C4E8F89092F484, FA6700F80303945A, AF8DFD83196701C8, ABE7660C5E47C3F9);
		}
	};
}
