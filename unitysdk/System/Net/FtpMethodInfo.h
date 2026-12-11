#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Net/FtpMethodFlags.h"
#include "unitysdk/System/Net/FtpOperation.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define SYSTEM_NET_FTPMETHODINFO_GETMETHODINFO_OFFSET UNITYSDK_OFFSET(0x14A86D30)
#define SYSTEM_NET_FTPMETHODINFO_GET_ISCOMMANDONLY_OFFSET UNITYSDK_OFFSET(0x14A866A0)
#define SYSTEM_NET_FTPMETHODINFO_GET_ISDOWNLOAD_OFFSET UNITYSDK_OFFSET(0x14A86670)
#define SYSTEM_NET_FTPMETHODINFO_GET_ISUPLOAD_OFFSET UNITYSDK_OFFSET(0x14A86680)
#define SYSTEM_NET_FTPMETHODINFO_GET_SHOULDPARSEFORRESPONSEURI_OFFSET UNITYSDK_OFFSET(0x14A86690)
#define SYSTEM_NET_FTPMETHODINFO_HASFLAG_OFFSET UNITYSDK_OFFSET(0x14A86D20)
#define SYSTEM_NET_FTPMETHODINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x14A866B0)
#define SYSTEM_NET_FTPMETHODINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x14A86D00)

namespace System::Net
{
	inline static constexpr unsigned int FtpMethodInfo_TypeDefinitionIndex = 50284;

	class FtpMethodInfo : public ::System::Object
	{
	public:
		static ::Il2CppArray<::System::Net::FtpMethodInfo*>** StaticGet_s_knownMethodInfo()
		{
			return (::Il2CppArray<::System::Net::FtpMethodInfo*>**)Il2CppClass::FromTypeDefinitionIndex(FtpMethodInfo_TypeDefinitionIndex)->GetStaticField(0x27508, 2);
		}
		::System::String* HttpCommand; // 0x10
		::System::String* Method; // 0x18
		::System::Net::FtpMethodFlags Flags; // 0x20
		::System::Net::FtpOperation Operation; // 0x24

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_NET_FTPMETHODINFO__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::System::String* E9D95F37F8454EEA, ::System::Net::FtpOperation AB15D141AA907F63, ::System::Net::FtpMethodFlags A7D557BFE69CBB13, ::System::String* FF03FB2324391FE7)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Net::FtpOperation, ::System::Net::FtpMethodFlags, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_NET_FTPMETHODINFO__CTOR_OFFSET))(this, E9D95F37F8454EEA, AB15D141AA907F63, A7D557BFE69CBB13, FF03FB2324391FE7);
		}

		::System::Boolean get_IsDownload()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_FTPMETHODINFO_GET_ISDOWNLOAD_OFFSET))(this);
		}

		::System::Boolean get_IsUpload()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_FTPMETHODINFO_GET_ISUPLOAD_OFFSET))(this);
		}

		::System::Boolean get_ShouldParseForResponseUri()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_FTPMETHODINFO_GET_SHOULDPARSEFORRESPONSEURI_OFFSET))(this);
		}

		::System::Boolean get_IsCommandOnly()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_FTPMETHODINFO_GET_ISCOMMANDONLY_OFFSET))(this);
		}

		::System::Boolean HasFlag(::System::Net::FtpMethodFlags A7D557BFE69CBB13)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Net::FtpMethodFlags))((::PBYTE)hIl2Cpp + SYSTEM_NET_FTPMETHODINFO_HASFLAG_OFFSET))(this, A7D557BFE69CBB13);
		}

		static ::System::Net::FtpMethodInfo* GetMethodInfo(::System::String* E9D95F37F8454EEA)
		{
			return ((::System::Net::FtpMethodInfo*(*)(::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_NET_FTPMETHODINFO_GETMETHODINFO_OFFSET))(E9D95F37F8454EEA);
		}
	};
}
