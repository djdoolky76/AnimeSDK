#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::IO { class FileInfo; }
namespace ZenFulcrum::EmbeddedBrowser { class WebResources_ResponsePreamble; }

#define ZENFULCRUM_EMBEDDEDBROWSER_WEBRESOURCES_SENDDATA_OFFSET UNITYSDK_OFFSET(0x1537F240)
#define ZENFULCRUM_EMBEDDEDBROWSER_WEBRESOURCES_SENDEND_OFFSET UNITYSDK_OFFSET(0x153C0500)
#define ZENFULCRUM_EMBEDDEDBROWSER_WEBRESOURCES_SENDERROR_OFFSET UNITYSDK_OFFSET(0x153C0700)
#define ZENFULCRUM_EMBEDDEDBROWSER_WEBRESOURCES_SENDFILE_OFFSET UNITYSDK_OFFSET(0x153C0610)
#define ZENFULCRUM_EMBEDDEDBROWSER_WEBRESOURCES_SENDPREAMBLE_OFFSET UNITYSDK_OFFSET(0x1537ECD0)
#define ZENFULCRUM_EMBEDDEDBROWSER_WEBRESOURCES_SENDRESPONSE_1_OFFSET UNITYSDK_OFFSET(0x153C08A0)
#define ZENFULCRUM_EMBEDDEDBROWSER_WEBRESOURCES_SENDRESPONSE_OFFSET UNITYSDK_OFFSET(0x153C03E0)
#define ZENFULCRUM_EMBEDDEDBROWSER_WEBRESOURCES__CCTOR_OFFSET UNITYSDK_OFFSET(0x153BF830)
#define ZENFULCRUM_EMBEDDEDBROWSER_WEBRESOURCES__CTOR_OFFSET UNITYSDK_OFFSET(0x1537E6A0)

namespace ZenFulcrum::EmbeddedBrowser
{
	inline static constexpr unsigned int WebResources_TypeDefinitionIndex = 56938;

	class WebResources : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::String*>** StaticGet_statusTexts()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(WebResources_TypeDefinitionIndex)->GetStaticField(0x2BF50, 2);
		}
		static ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>** StaticGet_extensionMimeTypes()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(WebResources_TypeDefinitionIndex)->GetStaticField(0x2BF58, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_WEBRESOURCES__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_WEBRESOURCES__CTOR_OFFSET))(this);
		}

		::System::Void SendResponse(::System::Int32 F91819856C862CCF, ::Il2CppArray<::System::Byte>* AB86B43DFE29D347, ::System::String* EF6DB1F91A83EFA7)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Il2CppArray<::System::Byte>*, ::System::String*))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_WEBRESOURCES_SENDRESPONSE_OFFSET))(this, F91819856C862CCF, AB86B43DFE29D347, EF6DB1F91A83EFA7);
		}

		::System::Void SendFile(::System::Int32 F91819856C862CCF, ::System::IO::FileInfo* BEFB0C0C19424156, ::System::Boolean A483D8F126B1E0F3)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::IO::FileInfo*, ::System::Boolean))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_WEBRESOURCES_SENDFILE_OFFSET))(this, F91819856C862CCF, BEFB0C0C19424156, A483D8F126B1E0F3);
		}

		::System::Void SendEnd(::System::Int32 F91819856C862CCF)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_WEBRESOURCES_SENDEND_OFFSET))(this, F91819856C862CCF);
		}

		::System::Void SendError(::System::Int32 F91819856C862CCF, ::System::String* BFA99D858DE40CF8, ::System::Int32 A24737F408AC5048)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_WEBRESOURCES_SENDERROR_OFFSET))(this, F91819856C862CCF, BFA99D858DE40CF8, A24737F408AC5048);
		}

		::System::Void SendPreamble(::System::Int32 F91819856C862CCF, ::ZenFulcrum::EmbeddedBrowser::WebResources_ResponsePreamble* A21815A2CAC56358)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::ZenFulcrum::EmbeddedBrowser::WebResources_ResponsePreamble*))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_WEBRESOURCES_SENDPREAMBLE_OFFSET))(this, F91819856C862CCF, A21815A2CAC56358);
		}

		::System::Void SendResponse_1(::System::Int32 F91819856C862CCF, ::System::String* A2844BA7B3ADC246, ::System::String* EF6DB1F91A83EFA7)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_WEBRESOURCES_SENDRESPONSE_1_OFFSET))(this, F91819856C862CCF, A2844BA7B3ADC246, EF6DB1F91A83EFA7);
		}

		::System::Void SendData(::System::Int32 F91819856C862CCF, ::Il2CppArray<::System::Byte>* AB86B43DFE29D347, ::System::Int32 A766843D968F3F74)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Il2CppArray<::System::Byte>*, ::System::Int32))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_WEBRESOURCES_SENDDATA_OFFSET))(this, F91819856C862CCF, AB86B43DFE29D347, A766843D968F3F74);
		}
	};
}
