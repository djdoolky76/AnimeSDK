#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Xml/XmlResolver.h"

namespace System { class Object; }
namespace System { class String; }
namespace System { class Type; }
namespace System { class Uri; }
namespace System::Net { class ICredentials; }
namespace System::Net { class IWebProxy; }
namespace System::Net::Cache { class RequestCachePolicy; }
namespace System::Threading::Tasks { template <typename T> class Task_1; }
namespace System::Xml { class XmlDownloadManager; }

#define SYSTEM_XML_XMLURLRESOLVER_GETENTITYASYNC_OFFSET UNITYSDK_OFFSET(0x148C6530)
#define SYSTEM_XML_XMLURLRESOLVER_GETENTITY_OFFSET UNITYSDK_OFFSET(0x148C6360)
#define SYSTEM_XML_XMLURLRESOLVER_GET_DOWNLOADMANAGER_OFFSET UNITYSDK_OFFSET(0x148C64A0)
#define SYSTEM_XML_XMLURLRESOLVER_RESOLVEURI_OFFSET UNITYSDK_OFFSET(0x148C6660)
#define SYSTEM_XML_XMLURLRESOLVER__CTOR_OFFSET UNITYSDK_OFFSET(0x148C07B0)

namespace System::Xml
{
	inline static constexpr unsigned int XmlUrlResolver_TypeDefinitionIndex = 50970;

	class XmlUrlResolver : public ::System::Xml::XmlResolver
	{
	public:
		static ::System::Object** StaticGet_s_DownloadManager()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(XmlUrlResolver_TypeDefinitionIndex)->GetStaticField(0x268F0, 2);
		}
		::System::Net::IWebProxy* _proxy; // 0x10
		::System::Net::Cache::RequestCachePolicy* _cachePolicy; // 0x18
		::System::Net::ICredentials* _credentials; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLURLRESOLVER__CTOR_OFFSET))(this);
		}

		::System::Object* GetEntity(::System::Uri* FB36888BF07A9D99, ::System::String* F2E60D63268E65F0, ::System::Type* EC16DBE05B6FAFA8)
		{
			return ((::System::Object*(*)(::PVOID, ::System::Uri*, ::System::String*, ::System::Type*))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLURLRESOLVER_GETENTITY_OFFSET))(this, FB36888BF07A9D99, F2E60D63268E65F0, EC16DBE05B6FAFA8);
		}

		static ::System::Xml::XmlDownloadManager* get_DownloadManager()
		{
			return ((::System::Xml::XmlDownloadManager*(*)())((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLURLRESOLVER_GET_DOWNLOADMANAGER_OFFSET))();
		}

		::System::Threading::Tasks::Task_1<::System::Object*>* GetEntityAsync(::System::Uri* FB36888BF07A9D99, ::System::String* F2E60D63268E65F0, ::System::Type* EC16DBE05B6FAFA8)
		{
			return ((::System::Threading::Tasks::Task_1<::System::Object*>*(*)(::PVOID, ::System::Uri*, ::System::String*, ::System::Type*))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLURLRESOLVER_GETENTITYASYNC_OFFSET))(this, FB36888BF07A9D99, F2E60D63268E65F0, EC16DBE05B6FAFA8);
		}

		::System::Uri* ResolveUri(::System::Uri* BFCF64BF53B12744, ::System::String* F211374765C9BAD6)
		{
			return ((::System::Uri*(*)(::PVOID, ::System::Uri*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLURLRESOLVER_RESOLVEURI_OFFSET))(this, BFCF64BF53B12744, F211374765C9BAD6);
		}
	};
}
